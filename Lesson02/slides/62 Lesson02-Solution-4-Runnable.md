---
title: "Solution 4 (runnable): Logger/Sensor/Signal"
template: default
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp runnable Solution 4 logger sensor signal
#include <iostream>
#include "headers.h"

int main() {
    logger shared_log{"sensor.log"};
    sensor s1{"S1", shared_log};
    sensor s2{"S2", shared_log};

    signal first{1.2, 50.0};
    signal second{0.0, 100.0};

    s1.detect(first);
    s2.detect(second);
}
```
