---
title: "Dynamic version"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

We can also store pointers to heap objects.

In this version, the container is **owning**: every `new` object must be deleted exactly once.
This models realistic ownership, but it is manual and therefore easy to get wrong.

<!-- column -->

```cpp runnable polymorphic objects in containers
#include "headers.h"
#include <vector>
int main() {
    std::vector<shape*> container;
    container.push_back(new circle(1, 1, 1, 1));
    container.push_back(new line(2, 1, 1, 2, 2));
    container.push_back(new rectangle(3, 1, 1, 1, 1));

    for (shape* s : container) {
        std::cout << s->to_string() << "\n";
    }
    std::cout << "Erasing\n";
    delete container.front(); // shape needs a virtual destructor
    container.erase(container.begin());
    for (shape* s : container) {
        std::cout << s->to_string() << "\n";
    }
    for (shape* s : container) {
        delete s;
    }
    return 0;
}
```
