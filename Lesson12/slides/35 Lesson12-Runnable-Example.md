---
title: "Runnable Virtual Polymorphism"
template: two-column
showFooter: false
---

A base-class pointer can refer to different derived objects. The virtual call selects the override for the actual object.

<!-- column -->

```cpp runnable Virtual polymorphism
#include <iostream>
#include <vector>
struct Shape {
    virtual ~Shape() = default;
    virtual double area() const = 0;
};
struct Circle : Shape {
    explicit Circle(double radius) : radius{radius} {}
    double area() const override { return 3.14159 * radius * radius; }
    double radius;
};
struct Rectangle : Shape {
    Rectangle(double width, double height) : width{width}, height{height} {}
    double area() const override { return width * height; }
    double width, height;
};
int main() {
    Circle circle{2};
    Rectangle rectangle{3, 4};
    std::vector<Shape*> shapes{&circle, &rectangle};
    for (const Shape* shape : shapes)
        std::cout << shape->area() << '\n';
}
```
