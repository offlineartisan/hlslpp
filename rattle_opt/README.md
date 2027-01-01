# Signed byte widening

Both scalar models map every byte to its signed value. One corrects a padded integer and the other repeats the byte before an arithmetic shift. The models leave SIMD lane order and floating-point conversion to native tests.

AI agents wrote these separate x86-64 Linux Rattle models and proofs. The proofs do not cover the native patch or the linked shared library.

Use x86-64 Linux with AVX2 and Bazel 9.3.1. Put [Rattlecage](https://github.com/offlineartisan/rattlecage/tree/d285cdd4c5231128eba8f32f5b53975c2ab8dfca) in a sibling directory named `rattlecage`. Follow its [toolchain instructions](https://github.com/offlineartisan/rattlecage/blob/d285cdd4c5231128eba8f32f5b53975c2ab8dfca/README.md#building-the-toolchain). The build checks the proofs. The tests exercise examples.

```sh
cd rattle_opt
bazel build //base:snorm_base //opt:snorm_opt
bazel test //base:snorm_base_test //opt:snorm_opt_test
```
