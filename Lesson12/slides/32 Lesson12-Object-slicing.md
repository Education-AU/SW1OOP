---
title: "Object slicing"
template: two-column
showFooter: false
---

Object slicing happens when a derived object is copied into a base object by value. Because the `shape` class above is abstract, it cannot be passed by value; this small concrete example demonstrates the same slicing behavior.

<!-- column -->

```cpp
class shape {
public:
    virtual ~shape() = default;
    virtual std::string type() const { return "Shape"; }
};

class circle : public shape {
public:
    std::string type() const override { return "Circle"; }

private:
    double radius_ = 10;
};

void slicing_function(shape s) {
    std::cout << s.type() << "\n";
}

int main() {
    circle c;
    slicing_function(c);
    return 0;
}
```

Output:

```text
Shape
```
