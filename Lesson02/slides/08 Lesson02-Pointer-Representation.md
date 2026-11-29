---
title: Pointer Representation
template: two-column
---

Addresses are commonly displayed in hexadecimal:

```cpp
int value{10};
int* p = &value;
std::cout << p << "\n";
```

Example output: `0x000000e7dcfff8c0`

<!-- column -->

Pointer sizes and representations depend on the platform and pointer type. Many systems use 32-bit or 64-bit object pointers.

An address shown in one run is not guaranteed to be the same in another.
