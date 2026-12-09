---
title: "Function templates"
template: two-column
showFooter: false
---

Templates are blue-prints for functions (and later classes) that the compiler can use for generating specific typed functions(classes) from a type parameterized function(class).

To get a better feel for this, let us first take a step back and look at function overloads:

<!-- column -->

```cpp
int max(const int* p, size_t size);
double max(const double* p, size_t size);
char max(const char* p, size_t size);
std::string max(const std::string* p, size_t size);
```
