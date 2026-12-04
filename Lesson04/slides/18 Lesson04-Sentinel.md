---
title: Returning a Sentinel
template: two-column
---

```cpp
int average(const std::vector<int>& data) {
    if (data.empty())
        return std::numeric_limits<int>::min();
    // calculate and return the average
}
```

<!-- column -->

The caller must check for the special value before using the result.

But `INT_MIN` can also be a valid average. A sentinel works only when the chosen value is outside the valid result domain.
