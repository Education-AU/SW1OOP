---
title: "Further simple configurations"
template: default
---

- On all the systems the executables produced by the build tools are dynamically linked to necessary runtime c++ libraries.
- On Windows, these libraries are not on the OS path by default so you cannot execute your binary directly from a terminal
- But on Mac and Linux, they will typically be on the OS path. So, in this case executing the binary directly is possible.
- If you want to produce a self-contained executable, you instruct the linker to add the necessary libraries to the executable
- This is called static linkage
