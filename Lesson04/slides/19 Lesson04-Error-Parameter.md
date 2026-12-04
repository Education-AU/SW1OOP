---
title: Error Status as an Output Parameter
template: two-column
---

```cpp runnable Average with status
#include <iostream>
#include <vector>

bool average(const std::vector<int>& data,
             double& result) {
    if (data.empty()) return false;
    double sum = 0;
    for (int value : data) sum += value;
    result = sum / data.size();
    return true;
}
int main() {
    std::vector<int> values{};
    double result{};
    if (average(values, result))
        std::cout << result << "\n";
    else
        std::cout << "Cannot average an empty collection\n";
}
```

<!-- column -->

The status and result are separate, so every numeric value remains available as a result.

The caller must check the status before using the output. This example reports failure with `false`.
