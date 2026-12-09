---
title: "Several parametersexamples/06_SEVERAL_PARAMETERS"
template: two-column
showFooter: false
---

The template evaluates a polynomial using two parameter types:

<!-- column -->

```cpp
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

Output:

```text
15
```
