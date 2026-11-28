---
title: Range-Based for Loops
template: two-column
---

An indexed loop:

```cpp runnable Indexed Loop
#include<iostream>
#include<vector>
int main(){
    std::vector<int> values{1, 2, 3, 4};
    for (std::size_t i = 0; i < values.size(); ++i) {
        std::cout << values[i] << "\n";
    }
    return 0;
}
```

<!-- column -->

A range-based loop visits each element:

```cpp runnable Range-Based Loop
#include<iostream>
#include<vector>
int main()  {
std::vector<int> values{1, 2, 3, 4};    

for (auto value : values) {
    std::cout << value << "\n";
}
    return 0;
}
```
