# Using xft

## Adding the dependency

Add `xft` as a dependency in your `build.zig.zon` and link its artifact:

```zig
const xft = b.dependency("xft", .{
    .target = target,
    .optimize = optimize,
});
exe.root_module.linkLibrary(xft.artifact("xft"));
```

Dependency options use the same names as in [BUILD.md](BUILD.md#options), e.g. `.@"use-libc" = true`. The headers come with the artifact, and on Linux so do `perf` and `tailor`.

## Building like xft

The `build.zig` of `xft` exports its option set, so a consumer takes the same `-D` flags and compiles its sources with the same flags, warnings and macros as `xft`:

```zig
const std = @import("std");
const xft = @import("xft");

pub fn build(b: *std.Build) !void {
    const x = try xft.options(b);
    const lib = xft.dependency(x);
    _ = try xft.addHarness(x, "app", lib, &.{"main.c"}, &.{"include"}, &.{});
}
```

```sh
zig build -Doptimize=fast -Dcpu=native -Duse-libc -Dsanitize
```

| Function | Effect |
| --- | --- |
| `options(b)` | Declares `-Dtarget`, `-Dcpu`, `-Doptimize`, `-Duse-libc`, `-Dsanitize`, `-Dlto`, `-Dfast-math`, `-Dllc`, `-Dtests`, `-Dfuzz` and `-Dbenches`, applies the same checks as `xft`, and returns the build context; `x.cfg` holds the values |
| `dependency(x)` | Builds the `xft` dependency with the target, optimize mode, `use-libc`, `sanitize`, `lto`, `fast-math` and `llc` of `x`, and returns it |
| `addHarness(x, name, lib, files, includes, extra)` | Compiles `files` (`.c` or `.cpp`) into an installed executable linked against `lib`; `includes` are include directories, `extra` are additional C flags |
| `xftModule(x, lib)` | A module with the target, optimize mode, sanitizers, include paths, macros and Windows import libraries of `lib` |
| `addSrcs(x, mod, lib, files)` | Adds C sources to `mod` with the flags of `xft` |
| `cflags(x, lib, cxx)` | The full C or C++ flag list for `lib` |

`-Dtests`, `-Dfuzz` and `-Dbenches` do not reach the dependency; the consumer reads them from `x.cfg` to gate its own targets. `-Dbootstrap` exists only in `xft`.

In the freestanding flavor, do not link libc.

In the hosted flavor, threads go through pthreads. The freestanding flavor creates threads with `clone(2)`. See [INSTALL.md](INSTALL.md#linking-the-archives-by-hand) when linking `libxft.a` by hand.

## Compiler flags

The `build.zig` of `xft` exports its compiler flags as public constants. Import it in your own `build.zig` and pick the lists that fit your target:

```zig
const xft_build = @import("xft");

exe.root_module.addCSourceFile(.{
    .file = b.path("main.c"),
    .flags = &(xft_build.CFLAGS_STD ++ xft_build.CFLAGS_FREESTANDING),
    .language = .c,
});
```

| Constant | Applies to |
| --- | --- |
| `CFLAGS_STD` | C sources; the public headers require it |
| `CXXFLAGS_STD` | C++ sources |
| `CFLAGS` | Every build |
| `CFLAGS_linux` | Every target except Windows |
| `CFLAGS_x86_64` | x86_64 |
| `CFLAGS_HOSTED` | The hosted flavor |
| `CFLAGS_FREESTANDING` | The freestanding flavor |
| `CFLAGS_FREESTANDING_win32` | The freestanding flavor on Windows, in place of `CFLAGS_FREESTANDING` |
| `CFLAGS_STACK_CHECK`, `SAN_FLAGS` | Sanitized builds |
| `WARNS`, `CXX_WARNS` | The warning sets for C and C++; both include `-Werror` |

`-fstack-clash-protection`, `-ffast-math` and `-O3` depend on the target and options, and have no constant.

## Writing a program

Include `<xft/xft.h>` and define `xft_main` in place of `main`. It receives the initial stack pointer and must end with `xft_exit_process`:

```c
#include <xft/xft.h>

void
xft_main(const t_any *__restrict__ const sp)
{
	t_kernel_ptrs	kp;

	kp = xft_get_kernel_ptrs(sp);
	xft_kernel_ptrs_destroy(&kp);
	xft_exit_process(0);
}
```

## Windows

`xft` calls into the system DLLs even in the freestanding flavor, so it depends on the `kernel32`, `shell32`, `bcrypt`, and `api-ms-win-core-synch-l1-2-0` import libraries. The `xft` artifact links them for you. A freestanding Windows executable uses `_start` as its entry point.

## Design

- **Prefixed.** Every public symbol is `xft_`. There are no macro aliases into the global namespace except the weak `memcpy`/`memset` symbols emitted for the compiler's benefit in freestanding builds.
- **Explicit error handling.** Fallible functions return a `t_result`: `.ok` is `OK` or `KO`, and `.err` carries the cause of a failure (`xft_err_retry`, `xft_err_wouldblock`, `xft_err_oom`, ...). There is no `errno`, and no hidden global state.
- **Fixed-width, aligned types.** Integer and floating-point typedefs are fixed-width and encode alignment in the name: the plain type has alignment 1 and is safe for unaligned access, the `a` suffix carries natural alignment. Every primitive is `may_alias`.
- **Allocators are values.** Containers take a `t_allocator` by value and call through a vtable. The backend (arena, GPA, page allocator, reporting allocator) is chosen by the caller; nothing allocates behind your back.

## Subsystems

| Header | Contents |
| --- | --- |
| `xft/alloc.h` | Allocator interface; arena, general-purpose, page, and reporting allocators, and mutex-locked variants of the arena, general-purpose, and reporting allocators |
| `xft/async.h` | Running tasks in place or on a thread pool |
| `xft/atomics.h` | Mutexes, futexes, signals, ring buffers, and atomic types |
| `xft/bmi.h` | Bit manipulation, byte order, SIMD mask primitives |
| `xft/cstr.h` | NUL-terminated string helpers |
| `xft/ctype.h` | ASCII character classification |
| `xft/files.h` | Opening, closing, and describing files |
| `xft/fmt.h` | Formatted output to a writer |
| `xft/fuzzer.h` | Random input pool for fuzz targets |
| `xft/hash.h` | XXH3 and Murmur3 |
| `xft/hint.h` | Runtime invariants and optimizer hints |
| `xft/indexmap.h` | Open-addressing hash map from byte keys to indices |
| `xft/io.h` | Readers and writers over files, memory and vectors; standard handles, file information, file mapping |
| `xft/math.h` | Math functions |
| `xft/ml.h` | SIMD `f32` and `f64` vector arithmetic, dot products, norms and cosine similarity |
| `xft/mem.h` | `memcpy`, `memmove`, `memset`, `memchr`, `memcmp`, and friends |
| `xft/os.h` | CPU count and other operating system queries |
| `xft/rng.h` | xoshiro256\*\* |
| `xft/rt.h` | Program entry point and runtime |
| `xft/signals.h` | Signal number constants |
| `xft/soa.h` | Structure-of-arrays container |
| `xft/sort.h` | `qsort` variants |
| `xft/str.h` | Growable NUL-terminated byte string |
| `xft/swissmap.h` | SIMD open-addressing hash map from byte keys to pointers |
| `xft/threads.h` | Spawning, joining, detaching threads and general purpose threadpools |
| `xft/timing.h` | Clocks and cycle counters |
| `xft/vec.h` | Untyped growable array |
| `xft/xid.h` | Unicode XID_Start/XID_Continue lookup and tables |

`<xft/xft.h>` includes every header above except `signals.h`. The full API is documented in section 3 man pages under `doc/man3`.
