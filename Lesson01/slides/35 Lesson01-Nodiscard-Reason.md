---
title: nodiscard with a Reason
template: two-column
---

Since C++20, a reason can be supplied:

```cpp runnable Nodiscard Example
#include <vector>
[[nodiscard("The average should be used!")]]
double average(const std::vector<int>& values);

int main(){
    std::vector<int> v{1, 2, 3, 4};
    average(v);
    return 0;
}
```

<!-- column -->

The compiler's warning can include the reason:

```text
discarding return value:
The average should be used!
```

Exact diagnostic wording varies by compiler.
