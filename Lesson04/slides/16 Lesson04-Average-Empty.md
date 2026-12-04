---
title: Standard error example
template: two-column
---

```cpp runnable Average of an empty vector
#include <iostream>
#include <vector>
int average(const std::vector<int>& data) {
    int sum = 0;
    for (int value : data){
        sum += value;
    }
        
    return sum / static_cast<int>(data.size());
}
int main(){
    std::vector<int> data;
    std::cout << average(data) << "\n";
}
```

<!-- column -->

If `data` is empty, the divisor is zero. Integer division by zero is **undefined behavior**. And it might crash, or return a random value, or appear to work correctly. The program is not guaranteed to behave the same way each time it runs.

Returning `0` for an empty vector avoids that division, but cannot distinguish an error from a valid average of zero.
