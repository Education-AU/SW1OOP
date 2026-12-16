---
title: "Solution 2 (Option 3 runnable)"
template: two-column
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

Implementation used:

```cpp
void calculate_3(double lhs, char op, double rhs, double& out, int& error_code) {
    if (lhs < 0.0 || rhs < 0.0) { out = 0.0; error_code = -1; return; }
    if (op == '+') { out = lhs + rhs; error_code = 0; return; }
    if (op == '-') { out = lhs - rhs; error_code = 0; return; }
    if (op == '*') { out = lhs * rhs; error_code = 0; return; }
    if (op == '/') {
        if (rhs == 0.0) { out = 0.0; error_code = -3; return; }
        out = lhs / rhs;
        error_code = 0;
        return;
    }
    out = 0.0;
    error_code = -2;
}
```

<!-- column -->

```cpp runnable Solution 2 option 3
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
    int error{};

    calculate_3(10.0, '-', 3.0, out, error);
    std::cout << to_message(error) << " -> " << out << "\n";

    calculate_3(-10.0, '-', 3.0, out, error);
    std::cout << to_message(error) << " -> " << out << "\n";
}
```
