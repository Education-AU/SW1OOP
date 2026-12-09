---
title: "Templates And operatorsexamples/05_SUM"
template: two-column
showFooter: false
---

The call to `sum` fails because `vector` does not define `operator+`:

```text
error C2676: binary '+': 'vector' does not define this operator or a conversion to a type acceptable to the predefined operator
```

The addition operator supplies the operation required by `sum`:

<!-- column -->

Add a friend declaration and define the addition operator:

```cpp
class vector {
public:
    vector(const double& x, const double& y) : x_(x), y_(y) {}

    friend vector operator+(const vector& left, const vector& right);

    std::string to_string() const {
        return "X:" + std::to_string(x_) + " Y:" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};

inline vector operator+(const vector& left, const vector& right) {
    return vector{left.x_ + right.x_, left.y_ + right.y_};
}
```

```cpp
const vector arr_v[3]{vector{1, 1}, vector{2, 2}, vector{3, 3}};
std::cout << sum(arr_v, 3).to_string() << std::endl;
```

Output:

```text
X:6.000000 Y:6.000000
```
