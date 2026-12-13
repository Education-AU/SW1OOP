---
title: "Overloading functions"
template: two-column
showFooter: false
---

Four overloads perform the same search for different element types:

```cpp
int max(const int* p, size_t size) {
    const int* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}

double max(const double* p, size_t size) {
    const double* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}
```
<!-- column -->

```cpp
char max(const char* p, size_t size) {
    const char* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}

std::string max(const std::string* p, size_t size) {
    const std::string* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}
```
