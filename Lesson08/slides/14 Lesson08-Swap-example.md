---
title: "Another Template Example Swap"
template: two-column
---

The function template swaps values of any assignable type:

<!-- column -->

```cpp runnable swap
#include <iostream>
template <typename T>
void swap(T& left, T& right) {
    T temp = left;
    left = right;
    right = temp;
}
int main() {
    int i = 1;
    int j = 2;
    double x = 1.1;
    double y = 2.2;
    std::cout << "i:" << i << " j:" << j << "\n";
    std::cout << "x:" << x << " y:" << y << "\n";
    swap(i, j);  swap(x, y);
    std::cout << "i:" << i << " j:" << j << "\n";
    std::cout << "x:" << x << " y:" << y << "\n";
    return 0;
}
```
