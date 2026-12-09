---
title: "Runnable Complex Number Operators"
template: two-column
showFooter: false
---

Free operators treat both operands symmetrically; `operator<<` is a free function because the left operand is the stream.

<!-- column -->

```cpp runnable Complex number operators
#include <iostream>

struct Complex {
    double real;
    double imaginary;
};

Complex operator+(Complex a, Complex b) {
    return {a.real + b.real, a.imaginary + b.imaginary};
}

Complex operator*(Complex a, Complex b) {
    return {a.real * b.real - a.imaginary * b.imaginary,
            a.real * b.imaginary + a.imaginary * b.real};
}

std::ostream& operator<<(std::ostream& out, Complex z) {
    return out << '(' << z.real << ", " << z.imaginary << ')';
}

int main() {
    Complex a{1, 2}, b{10, 20};
    std::cout << a + b << '\n' << a * b << '\n';
}
```
