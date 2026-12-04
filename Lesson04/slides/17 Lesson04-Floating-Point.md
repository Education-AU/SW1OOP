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

On the other hand one could act on the NaN result, for example by returning a default value or throwing an exception.

In this case this one could understand the nan as an error signal, and handle it accordingly. But it is not a good idea
to rely on this behavior for error handling in general.