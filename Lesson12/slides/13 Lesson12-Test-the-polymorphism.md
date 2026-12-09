---
title: "Test the polymorphism"
template: two-column
showFooter: false
---

Now at this point we want to test our claims

One important distinction: a reference cannot be reseated after initialization; a pointer can be reassigned to refer to another object.

<!-- column -->

```cpp
int main() {
    circle c(1, 1, 1, 1);
    shape* shape_p = &c;
    shape& shape_r = c;

    std::cout << shape_p->area() << "\n";
    std::cout << shape_r.circumference() << "\n";
    std::cout << shape_p->to_string() << "\n";
    return 0;
}
```

Output:

```text
3.14159
6.28319
Shape Id:1 Area:3.141593 Circumference:6.283185 radius:1.000000 Center:(1.000000,1.000000)
```
