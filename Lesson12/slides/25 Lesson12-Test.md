---
title: "Test"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---
Now, we want to test our drawing class. We will create a drawing that contains a circle, a line, and a rectangle. Then we will create another drawing that contains the first drawing and the circle again. Finally, we will print the to_string of the second drawing.
<!-- column -->

```cpp runnable test drawing
#include "headers.h"
int main() {
    circle c(1, 1, 1, 1);
    line l(2, 1, 1, 2, 2);
    rectangle r(3, 1, 1, 1, 1);
    drawing d1(4);
    drawing d2(5);

    d2.add(&c);
    d2.add(&l);
    d2.add(&r);
    d1.add(&c);
    d1.add(&d2);

    std::cout << d1.to_string();
    return 0;
}
```
