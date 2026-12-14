---
title: "Test the polymorphism"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Now at this point we want to test our claims

One important distinction: a reference cannot be reseated after initialization; a pointer can be reassigned to refer to another object.

<!-- column -->

```cpp runnable test polymorphism
#include "headers.h"
int main() {
    circle c(1, 1, 1, 1);
    shape* shape_p = &c;
    shape& shape_r = c;

    std::cout << shape_p->area() << "\n";
    std::cout << shape_r.circumference() << "\n";
    std::cout << shape_p->to_string() << "\n";
    return 0;
}
```