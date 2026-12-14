---
title: "Dynamic version"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---
We could also store pointers to heap objects in the container. The container owns the objects and is responsible for deleting them. This is a more realistic scenario.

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
