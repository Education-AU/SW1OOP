---
title: "Copy ctor protected"
template: two-column
showFooter: false
---

If the copy constructor is protected

The abstract `shape` class from earlier cannot be passed by value at all. In this concrete example, the by-value call is ill-formed because converting `circle` to `shape` requires copying the base subobject, but that copy constructor is inaccessible to this caller.

<!-- column -->

```cpp
class shape {
public:
    virtual ~shape() = default;
    virtual std::string type() const { return "Shape"; }

protected:
    shape() = default;
    shape(const shape&) = default;
};

class circle : public shape {
public:
    std::string type() const override { return "Circle"; }
};

void slicing_function(shape s) {
    std::cout << s.type() << "\n";
}

int main() {
    circle c;
    slicing_function(c); // Error: shape's copy constructor is protected.
}
```
