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
    drawing d1(4);
    drawing d2(5);

    d2.add(&c);
    d2.add(&l);
    d2.add(&r);
    d1.add(&c);
    d1.add(&d2);

    std::cout << d1.to_string();
    return 0;
}
```

Output:

```text
Shape Id:4 Area:7.283185 Circumference:17.980584
Shape Id:1 Area:3.141593 Circumference:6.283185 radius:1.000000 Center:(1.000000,1.000000)
Shape Id:5 Area:4.141593 Circumference:11.697399
Shape Id:1 Area:3.141593 Circumference:6.283185 radius:1.000000 Center:(1.000000,1.000000)
Shape Id:2 Area:0.000000 Circumference:1.414214 Point 1:(1.000000,1.000000) Point 2:(2.000000,2.000000)
Shape Id:3 Area:1.000000 Circumference:4.000000 height:1.000000 width:1.000000 Upper Left:(1.000000,1.000000)
```
