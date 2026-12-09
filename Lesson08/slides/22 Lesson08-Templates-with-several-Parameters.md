---
title: "Templates with several Parameters"
template: two-column
showFooter: false
---

Define overloads that add a real value to the real component:

<!-- column -->

```cpp
complex_number operator+(const complex_number& left, double right) {
    return complex_number{left.real + right, left.imag};
}

complex_number operator+(double left, const complex_number& right) {
    return complex_number{right.real + left, right.imag};
}

std::ostream& operator<<(std::ostream& os, const complex_number& right) {
    os << "(" << right.real << "," << right.imag << ")";
    return os;
}
```

```cpp
int main() {
    complex_number c{1, 2};
    std::cout << add(c, 9) << "\n";
    std::cout << add(c, 9.0) << "\n";
    std::cout << add(c, 9.0F) << "\n";
    std::cout << add(9, c) << "\n";
    std::cout << add(9.0, c) << "\n";
    std::cout << add(9.0F, c) << "\n";
    return 0;
}
```

All six expressions produce `(10,2)`.
