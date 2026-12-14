---
title: "Test"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

And now we can test our polymorphism claims. We can use a pointer to a base class to refer to different derived objects. The `to_string` method is called on the object that the pointer currently refers to.
<!-- column -->

```cpp runnable test polymorphism
#include "headers.h"
int main() {
    circle c(1, 1, 1, 1);
    line l(2, 1, 1, 2, 2);
    rectangle r(3, 1, 1, 1, 1);

    shape* shape_p = &c;
    std::cout << shape_p->to_string() << "\n";
    shape_p = &l;
    std::cout << shape_p->to_string() << "\n";
    shape_p = &r;
    std::cout << shape_p->to_string() << "\n";
    return 0;
}
```
