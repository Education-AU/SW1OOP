---
title: "Type Deduction"
template: two-column
showFooter: false
---

Class template argument deduction works for this type as well:

<!-- column -->

```cpp
int main() {
    triple t_1(1, 2.3, 6.5f);
    std::cout << t_1.first() << " " << t_1.second() << " " << t_1.third() << "\n";

    t_1.first(99);
    t_1.second(99.8);
    t_1.third(99.7f);
    std::cout << t_1.first() << " " << t_1.second() << " " << t_1.third() << "\n";
    return 0;
}
```

Output:

```text
1 2.3 6.5
99 99.8 99.7
```
