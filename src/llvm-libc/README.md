# src/llvm-libc

Unmodified copy of part of the `libc/` tree of llvm-project, tag `llvmorg-20.1.0` (commit `24a30daaa`).
Paths are kept relative to `libc/` (`shared/`, `src/__support/`, `src/errno/`, `hdr/`, `include/`).

Only the headers that `src/include/from_chars_floating_point.h` reaches through `shared/str_to_float.h`,
`shared/str_to_integer.h` and `shared/fp_bits.h` are included. Upstream libc++ 20 builds its floating-point
`from_chars` on them; this tree has no LLVM-libc.

License: Apache-2.0 WITH LLVM-exception, the same as this repository's `LICENSE.TXT`.
