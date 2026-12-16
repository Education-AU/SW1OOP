---
title: "Solution 3 (static): Calculator with exceptions"
template: two-column
---

`calculator_exceptions.h`

```cpp
#pragma once
double calculate_or_throw(double lhs, char op, double rhs);
```

`calculator_exceptions.cpp`

```cpp
#include "calculator_exceptions.h"
#include <stdexcept>
```

<!-- column -->

```cpp
double calculate_or_throw(double lhs, char op, double rhs) {
    if (lhs < 0.0 || rhs < 0.0) {
        throw std::invalid_argument("Inputs must be non-negative");
    }

    switch (op) {
        case '+': return lhs + rhs;
        case '-': return lhs - rhs;
        case '*': return lhs * rhs;
        case '/':
            if (rhs == 0.0) throw std::runtime_error("Division by zero");
            return lhs / rhs;
        default:
            throw std::invalid_argument("Unsupported operator");
    }
}
```

This solution is shown as static code only (no runnable), not possible here.

