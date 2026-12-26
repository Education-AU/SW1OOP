---
title: "Polymorphic objects in containers"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Let’s assume we want to store polymorphic shapes in one container.

Storing objects by value causes slicing, and `std::vector` cannot store references:


```cpp
std::vector<shape> values;    // Slices derived objects to base shape values.
std::vector<shape&> refs;     // Ill-formed: standard containers cannot hold references.
```

So we store pointers to preserve polymorphism.

<br>

In this version, the pointers point to stack objects, so the container is **non-owning**.
<!-- column -->


```cpp runnable polymorphic objects in containers
#include "headers.h"
int main(){
    std::vector<shape*> container;
    circle c(1, 1, 1, 1);
    line l(2, 1, 1, 2, 2);
    rectangle r(3, 1, 1, 1, 1);

    container.push_back(&c);
    container.push_back(&l);
    container.push_back(&r);
    for (shape* s : container) {
        std::cout << s->to_string() << "\n";
    }
}
```


