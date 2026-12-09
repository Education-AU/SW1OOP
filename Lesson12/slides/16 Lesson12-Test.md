---
title: "Test"
template: two-column
showFooter: false
---

<!-- column -->

```cpp
int main() {
    circle c(1, 1, 1, 1);
    line l(2, 1, 1, 2, 2);
    rectangle r(3, 1, 1, 1, 1);

    shape* shape_p = &c;
    std::cout << shape_p->to_string() << "\n";
    shape_p = &l;
    std::cout << shape_p->to_string() << "\n";
    shape_p = &r;
    std::cout << shape_p->to_string() << "\n";
    return 0;
}
```

Output:

```text
Shape Id:1 Area:3.141593 Circumference:6.283185 radius:1.000000 Center:(1.000000,1.000000)
Shape Id:2 Area:0.000000 Circumference:1.414214 Point 1:(1.000000,1.000000) Point 2:(2.000000,2.000000)
Shape Id:3 Area:1.000000 Circumference:4.000000 height:1.000000 width:1.000000 Upper Left:(1.000000,1.000000)
```
