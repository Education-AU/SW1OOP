---
title: Copying a Reference Member
template: two-column
---

```cpp runnable Copying a reference
#include <iostream>

struct Counter {
    int& value;
    std::string to_string() const {
        return std::to_string(value)+" @" + std::to_string(reinterpret_cast<std::uintptr_t>(&value));
    }
};

int main() {
    int count{1};
    Counter first{count};
    Counter second{first};
    ++second.value;
    std::cout << first.to_string() << "\n";
    std::cout << second.to_string() << "\n";
}
```

<!-- column -->

Copy construction can bind `second.value` to the same integer as `first.value`.

This is different from copy assignment, which is deleted by default for a reference member.
