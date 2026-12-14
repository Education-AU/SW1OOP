---
title: "Pure virtual"
template: two-column
---
Pure virtual methods are declared by assigning 0 to the method declaration. This means that the method has no implementation in the base class and must be overridden in derived classes.

A class with at least one pure virtual function is considered an abstract class and cannot be instantiated.
<!-- column -->

```cpp
class shape {
public:
    virtual ~shape() = default;
    virtual double area() const = 0;
    virtual double circumference() const = 0;

    virtual std::string to_string() const {
        return "Shape Id:" + std::to_string(id_)
            + " Area:" + std::to_string(area())
            + " Circumference:" + std::to_string(circumference());
    }

protected:
    shape(const shape&) = default;
    shape& operator=(const shape&) = default;
    explicit shape(int id) : id_(id) {}

private:
    int id_;
};
```
