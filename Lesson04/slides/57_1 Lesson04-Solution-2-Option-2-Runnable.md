---
title: "Solution 2 (Option 2 runnable):"
template: two-column
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

Implementation used:

```cpp
double calculate_2(double lhs, char op, double rhs, int& error_code) {
    if (lhs < 0.0 || rhs < 0.0) { error_code = -1; return 0.0; }
    if (op == '+') { error_code = 0; return lhs + rhs; }
    if (op == '-') { error_code = 0; return lhs - rhs; }
    if (op == '*') { error_code = 0; return lhs * rhs; }
    if (op == '/') {
        if (rhs == 0.0) { error_code = -3; return 0.0; }
        error_code = 0;
        return lhs / rhs;
    }
    error_code = -2;
    return 0.0;
}
```

<!-- column -->

```cpp runnable Solution 2 option 2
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
    int error{};
    double value = calculate_2(8.0, '*', 1.5, error);
    std::cout << to_message(error) << " -> " << value << "\n";

    value = calculate_2(8.0, '/', 0.0, error);
    std::cout << to_message(error) << " -> " << value << "\n";
}
```
