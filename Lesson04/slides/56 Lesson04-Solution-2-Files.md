---
title: "Solution 2 (Option 1)"
template: two-column
---

`calculator_codes.h`

```cpp
#pragma once

int calculate_1(double lhs, char op, double rhs, double& out);
```

Error codes used in this option:

- `0` = success
- `-1` = negative input
- `-2` = invalid operator
- `-3` = division by zero

<!-- column -->

`calculator_codes.cpp`

```cpp
#include "calculator_codes.h"

int calculate_1(double lhs, char op, double rhs, double& out) {
    if (lhs < 0.0 || rhs < 0.0) return -1;
    if (op == '+') { out = lhs + rhs; return 0; }
    if (op == '-') { out = lhs - rhs; return 0; }
    if (op == '*') { out = lhs * rhs; return 0; }
    if (op == '/') {
        if (rhs == 0.0) return -3;
        out = lhs / rhs;
        return 0;
    }
    return -2;
}
```
