---
title: Starting and Stopping Work
template: two-column
cppHeaders:
  - assets/cpp-headers/models.h
---

```cpp runnable Mechanic and car
#include <iostream>
#include "models.h"

int main() {
    Car car{"Opel", "Corsa", 2020};
    Mechanic mechanic{"John"};
    mechanic.start_work(&car);
    std::cout << mechanic.to_string() << "\n";
    mechanic.stop_work();
    std::cout << mechanic.to_string() << "\n";
}
```

<!-- column -->

The mechanic can be associated with a car or with no car. The caller is responsible for ensuring that the car outlives its use by the mechanic.

