---
title: "Runnable Function Templates"
template: two-column
showFooter: false
---

One function template serves both types. The element type must support the operations used by the template, here `operator<`.

<!-- column -->

```cpp runnable Function templates
#include <iostream>
#include <string>

template <typename T>
const T& max_value(const T* values, std::size_t size) {
    const T* largest = values;
    for (std::size_t i = 1; i < size; ++i) {
        if (*largest < values[i]) {
            largest = &values[i];
        }
    }
    return *largest;
}

int main() {
    const int numbers[]{2, 5, 8, 6, 3};
    const std::string words[]{"Horse", "Pig", "owl", "hippo"};
    std::cout << max_value(numbers, 5) << '\n';
    std::cout << max_value(words, 4) << '\n';
}
```
