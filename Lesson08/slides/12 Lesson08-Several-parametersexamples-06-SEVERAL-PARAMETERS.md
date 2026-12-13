---
title: "Several Parameters in Templates"
template: two-column
---

You are not restricted to a single parameter type in a template. You can use multiple parameter types in a template. The
following example shows a template that takes two parameter types:

The template evaluates a polynomial using two parameter types:

<!-- column -->

```cpp runnable evaluate_polynomial
#include<iostream>
template <typename T, typename U>
T evaluate_polynomial(const T& x, const U* coefficients, size_t degree) {
    T result = coefficients[0]; // Initialize result with the constant term
    T power_of_x = x;

    for (size_t i = 1; i <= degree; ++i) {
        result += coefficients[i] * power_of_x;
        power_of_x *= x;
    }
    return result;
}

int main() {
    const double x = 1.0;
    const int coefficients[5]{1, 2, 3, 4, 5};
    std::cout << evaluate_polynomial(x, coefficients, 4) << std::endl;
}
```