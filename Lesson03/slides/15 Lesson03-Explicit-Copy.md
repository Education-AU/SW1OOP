---
title: Creating Copies
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable Copy construction
#include <iostream>
#include "models.h"

int main() {
    Car original{"Ford", "Mustang", 1966};
    Car first{original};
    Car second = original;
    first.model = "Focus";
    std::cout << original.to_string() << "\n"
              << first.to_string() << "\n"
              << second.to_string() << "\n";
}
```

<!-- column -->

Both definitions construct new objects from `original`.

Despite the `=` syntax, `Car second = original;` is **copy construction**, not assignment to an existing object.
