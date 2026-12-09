---
title: Testing an Association Copy
template: two-column
cppHeaders:
  - assets/cpp-headers/association.h
---

```cpp runnable Copying a monitor
#include <iostream>
#include "association.h"

int main() {
    camera kitchen{17, "Kitchen"};
    monitor first{1, &kitchen};
    monitor copy{first};

    std::cout << first.to_string() << '\n';
    std::cout << copy.to_string() << '\n';
    std::cout << std::boolalpha
              << (first.get_camera() ==
                  copy.get_camera()) << '\n';
}
```

<!-- column -->

The copied monitor has the same ID and points to the same camera as the original.

Both monitors may use the camera while it is alive. Neither is responsible for deleting it.

Changing the pointer in one monitor does not change the pointer stored in the other.
