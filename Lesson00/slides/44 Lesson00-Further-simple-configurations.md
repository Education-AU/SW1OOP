---
title: "Further simple configurations"
template: default
---

- The executables produced by the build tools are dynamically linked to necessary runtime c++ libraries.
- On Windows, these libraries are not on the OS path by default so you cannot execute your binary directly from a terminal if you do not put the libraries on the path or copy them to the same folder as your binary.
- But on Mac and Linux, they will typically be on the OS path. So, in this case executing the binary directly is possible.
- If you want to produce a self-contained executable, you instruct the linker to add the necessary libraries to the executable
- This is called static linkage
