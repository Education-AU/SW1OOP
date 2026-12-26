---
title: NaN in the double case?
template: two-column
---

With floating-point arithmetic, `0.0 / 0.0` commonly produces NaN on systems using IEC 60559 arithmetic.

```cpp runnable NaN
#include <iostream>
#include <vector>
double average(const std::vector<int>& data) {
    int sum = 0;
    for (int value : data){
        sum += value;
    }
        
    return sum / static_cast<double>(data.size());
}
int main(){
    std::vector<int> data;
    std::cout << average(data) << "\n";
}
```

<!-- column -->

NaN is not a general-purpose error-handling strategy. Its behavior depends on the floating-point environment, and
converting a non-finite value to an integer is undefined behavior.

Check the input explicitly rather than relying on division by zero to signal an empty collection.

You can still handle a NaN result (for example, return a default value or throw an exception).
However, NaN should not be your primary error-signaling mechanism in this case.