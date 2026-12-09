---
title: Assignment in an Association
template: two-column
cppHeaders:
  - assets/cpp-headers/association.h
---

```cpp runnable Assigning monitors
#include <iostream>
#include "association.h"

int main() {
    camera kitchen{17, "Kitchen"};
    camera garage{18, "Garage"};
    monitor m1{1, &kitchen};
    monitor m2{2, &garage};

    m2 = m1;
    std::cout << m1.to_string() << '\n';
    std::cout << m2.to_string() << '\n';
}
```

<!-- column -->

Default assignment copies the monitor's ID and camera pointer. Both monitors now refer to `kitchen`.

`garage` still exists: neither monitor owns or deletes it.

This is appropriate if sharing the association is the intended behavior and the camera outlives its users.
