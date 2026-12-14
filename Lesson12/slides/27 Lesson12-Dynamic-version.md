---
title: "Dynamic version"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

The owning version deletes every object in the collection. Deleting the outer drawing recursively destroys its nested drawing and all contained shapes.



```cpp
// Add this destructor to the drawing class:
~drawing() override {
    for (shape* s : shapes_) {
        delete s;
    }
}
```

<!-- column -->

```cpp runnable test drawing
#include "headers.h"
int main() {
    drawing* d1 = new drawing(5);
    drawing* d2 = new drawing(6);

    d2->add(new circle(1, 1, 1, 1));
    d2->add(new line(2, 1, 1, 2, 2));
    d2->add(new rectangle(3, 1, 1, 1, 1));
    d1->add(new circle(4, 1, 1, 1));
    d1->add(d2);

    std::cout << d1->to_string();
    delete d1;
    return 0;
}
```
