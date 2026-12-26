---
title: "Templates And Operators"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

The call to `sum` fails because `vector` does not define `operator+`:

```text
error C2676: binary '+': 'vector' does not define this operator or a conversion to a type acceptable to the predefined operator
```

The addition operator supplies the operation required by `sum`:

```cpp runnable sum of vectors
#include "headers.h"
int main() {
    vector arr_v[3]{vector{1, 1}, vector{2, 2}, vector{3, 3}};
    std::cout << sum(arr_v, 3, vector{0, 0}).to_string() << std::endl;
}
```

The explicit initial value `vector{0, 0}` means no default constructor is required.

<!-- column -->

Add a friend declaration and define the addition operator:

```cpp
class vector {
friend vector operator+(const vector& left, const vector& right);
public:
    vector(const double& x, const double& y) : x_(x), y_(y) {}
    std::string to_string() const {
        return "X:" + std::to_string(x_) + " Y:" + std::to_string(y_);
    }
private:
    double x_;
    double y_;
};

vector operator+(const vector& left, const vector& right) {
    return vector{left.x_ + right.x_, left.y_ + right.y_};
}
```

