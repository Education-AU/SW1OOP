---
title: "Solution 2: Template function reverse"
template: default
showFooter: false
---

```cpp runnable reverse
#include<iostream>
#include<vector>
template <typename T>
std::vector<T> reverse_copy(const std::vector<T>& input) {
    std::vector<T> output;
    output.reserve(input.size());

    for (size_t i = input.size(); i > 0; --i) {
        output.push_back(input[i - 1]);
    }

    return output;
}
int main(){
    std::vector<int> v = {1, 2, 3, 4, 5};
    std::vector<int> reversed_v = reverse_copy(v);

    for (const auto& elem : reversed_v) {
        std::cout << elem << " ";
    }
    std::cout << std::endl;

    return 0;
}
```

