---
title: "Solution 2 (Option 1 runnable)"
template: default
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp runnable Solution 2 calculator codes
#include <iostream>
#include "headers.h"

const char* to_message(int code) {
    if (code == 0) return "ok";
    if (code == -1) return "negative input";
    if (code == -2) return "invalid operator";
    if (code == -3) return "division by zero";
    return "unknown";
}
int main() {
    double out{};
    int c1 = calculate_1(7.0, '+', 2.0, out);
    std::cout << to_message(c1) << " -> " << out << "\n";
    int c2 = calculate_1(7.0, '/', 0.0, out);
    std::cout << to_message(c2) << "\n";
    int c3 = calculate_1(-1.0, '*', 4.0, out);
    std::cout << to_message(c3) << "\n";
    std::cout << "Note: this style works, but magic numbers are not ideal.\n";
}
```
