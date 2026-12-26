---
title: "Template Functions"
template: two-column
---

Templates are blueprints for functions (and later classes). The compiler uses them to generate concrete typed functions (or classes) from type-parameterized definitions.

To get a better feel for this, let us first take a step back and look at function overloads:

<!-- column -->

```cpp
int max(const int* p, size_t size);
double max(const double* p, size_t size);
char max(const char* p, size_t size);
std::string max(const std::string* p, size_t size);
```
