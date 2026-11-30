---
title: Copying a Reference Member
template: two-column
---

```cpp runnable Copying a reference
#include <iostream>

struct Counter {
    int& value;
};

int main() {
    int count{1};
    Counter first{count};
    Counter second{first};
    ++second.value;
    std::cout << first.value << "\n";
    std::cout << second.value << "\n";
}
```

<!-- column -->

Copy construction can bind `second.value` to the same integer as `first.value`.

This is different from copy assignment, which is deleted by default for a reference member.
