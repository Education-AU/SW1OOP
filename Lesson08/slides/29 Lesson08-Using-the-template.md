---
title: "Using the template"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

Instantiate the template with `vector` and add three values:

<!-- column -->

```cpp runnable using the template
#include "headers.h"

int main() {
    dyn_array<vector> dynArray(2, 2);
    dynArray.push_back({1, 1});
    dynArray.push_back({2, 2});
    dynArray.push_back({3, 3});
    std::cout << dynArray.to_string() << "\n";
    return 0;
}
```

The final default-constructed value is shown because this version of `to_string()` iterates over the allocated capacity (`size_`), not just the occupied elements (`head_`).
