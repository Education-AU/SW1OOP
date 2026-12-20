---
title: "Solution 1: Template function sort"
template: two-column
showFooter: false
---

```cpp runnable sort
#include <iostream>
template <typename T>
std::vector<T> bubble_sort(std::vector<T> v) {
    for (size_t i = 0; i < v.size(); ++i) {
        for (size_t j = v.size() - 1; j > i; --j) {
            if (v[j]<v[j - 1]) {
                T temp = v[j - 1];
                v[j - 1] = v[j];
                v[j] = temp;
            }
        }
    }
    return v;
}
int main(){
    std::vector<int> v = { 1, 3, 2, 5, 4 };
    auto sorted = bubble_sort(v);
    for (auto i : sorted) {
        std::cout << i << " ";
    }
}
```

<!-- column -->

This version follows the exercise algorithm and sorts in ascending order.

