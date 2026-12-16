---
title: "Solution 1 (runnable): Die and frequencies"
template: default
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp runnable Solution 1 Die
#include <iostream>
#include <vector>
#include "headers.h"

int main() {
    Die d1;
    Die d2;
    for (int i = 0; i < 20; ++i) {
        d1.roll();
        d2.roll();
    }

    std::cout << "last values: " << d1.get_value() << ", " << d2.get_value() << "\n";

    const std::vector<double> f = Die::frequencies();
    for (size_t i = 0; i < f.size(); ++i) {
        std::cout << (i + 1) << ": " << f[i] << "\n";
    }
}
```

