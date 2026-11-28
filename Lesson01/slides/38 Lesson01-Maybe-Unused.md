---
title: The maybe_unused Attribute
template: default
---

`[[maybe_unused]]` indicates that an entity may intentionally be unused, suppressing the corresponding warning:

```cpp
[[maybe_unused]] int unusedVariable = 42;
```

It can also be applied to functions and other supported declarations.
