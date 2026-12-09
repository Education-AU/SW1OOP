---
title: "Dynamic version"
template: two-column
showFooter: false
---

The owning version deletes every object in the collection. Deleting the outer drawing recursively destroys its nested drawing and all contained shapes.

<!-- column -->

```cpp
// Add this destructor to the drawing class:
~drawing() override {
    for (shape* s : shapes_) {
        delete s;
    }
}
```

```cpp
int main() {
    drawing* d1 = new drawing(5);
    drawing* d2 = new drawing(6);

    d2->add(new circle(1, 1, 1, 1));
    d2->add(new line(2, 1, 1, 2, 2));
    d2->add(new rectangle(3, 1, 1, 1, 1));
    d1->add(new circle(4, 1, 1, 1));
    d1->add(d2);

    std::cout << d1->to_string();
    delete d1;
    return 0;
}
```

Output:

```text
Shape Id:5 Area:7.283185 Circumference:17.980584
Shape Id:4 Area:3.141593 Circumference:6.283185 radius:1.000000 Center:(1.000000,1.000000)
Shape Id:6 Area:4.141593 Circumference:11.697399
Shape Id:1 Area:3.141593 Circumference:6.283185 radius:1.000000 Center:(1.000000,1.000000)
Shape Id:2 Area:0.000000 Circumference:1.414214 Point 1:(1.000000,1.000000) Point 2:(2.000000,2.000000)
Shape Id:3 Area:1.000000 Circumference:4.000000 height:1.000000 width:1.000000 Upper Left:(1.000000,1.000000)
```
