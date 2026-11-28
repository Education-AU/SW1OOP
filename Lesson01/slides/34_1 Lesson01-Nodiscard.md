---
title: The nodiscard Attribute
template: two-column
---

`[[nodiscard]]` asks the compiler to warn when a return value is discarded:

```cpp runnable Nodiscard Example
#include <vector>
[[nodiscard]] double average(
    const std::vector<int>& values);

int main(){
    std::vector<int> v{1, 2, 3, 4};
    average(v);                    // warning
    const double result = average(v); // OK
    return 0;
}
```

<!-- column -->

This is a compile-time diagnostic, not a runtime error.

Use it where ignoring the result is likely to be a mistake; warnings can be promoted to errors by compiler options.

If the function has side effects, the attribute should not be used. It is intended for pure functions that return a
value that should be used.
