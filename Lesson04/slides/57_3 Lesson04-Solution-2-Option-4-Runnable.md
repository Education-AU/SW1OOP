---
title: "Solution 2 (Option 4 runnable): struct"
template: two-column
cppHeaders:
  - assets/cpp-headers/solutions/headers.h
---

```cpp
struct calc_result {
    int error_code;
    double value;
};

calc_result calculate_4(double lhs, char op, double rhs) {
    calc_result result{};
    if (lhs < 0.0 || rhs < 0.0) { result.error_code = -1; result.value = 0.0; return result; }
    if (op == '+') { result.error_code = 0; result.value = lhs + rhs; return result; }
    if (op == '-') { result.error_code = 0; result.value = lhs - rhs; return result; }
    if (op == '*') { result.error_code = 0; result.value = lhs * rhs; return result; }
    if (op == '/') {
        if (rhs == 0.0) { result.error_code = -3; result.value = 0.0; return result; }
        result.error_code = 0;
        result.value = lhs / rhs;
        return result;
    }
    result.error_code = -2;
    result.value = 0.0;
    return result;
}
```

<!-- column -->

```cpp runnable Solution 2 option 4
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
    calc_result a = calculate_4(6.0, '+', 2.0);
    std::cout << to_message(a.error_code) << " -> " << a.value << "\n";

    calc_result b = calculate_4(6.0, '/', 0.0);
    std::cout << to_message(b.error_code) << " -> " << b.value << "\n";
}
```
