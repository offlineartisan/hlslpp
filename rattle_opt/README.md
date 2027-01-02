# Signed byte widening

Both scalar models map every byte to its signed value. One corrects a padded integer and the other repeats the byte before an arithmetic shift. The models leave SIMD lane order and floating-point conversion to native tests.

AI agents wrote these separate x86-64 Linux Rattle models and proofs. The proofs do not cover the native patch or the linked shared library.

Use x86-64 Linux with AVX2 and Bazel 9.3.1. Put [Rattlecage](https://github.com/offlineartisan/rattlecage/tree/3225c5de77a8f5fb70d40fee70f8457b60d583ff) in a sibling directory named `rattlecage`. Follow its [toolchain instructions](https://github.com/offlineartisan/rattlecage/blob/3225c5de77a8f5fb70d40fee70f8457b60d583ff/README.md#building-the-toolchain). The build checks the proofs. The tests exercise examples.

```sh
cd rattle_opt
bazel build //base:snorm_base //opt:snorm_opt
bazel test //base:snorm_base_test //opt:snorm_opt_test
```
