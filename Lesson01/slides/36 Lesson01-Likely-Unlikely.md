---
title: Likely and Unlikely
template: two-column
---

`[[likely]]` indicates that a branch is expected to be taken:

```cpp
if (condition) [[likely]] {
    // common case
}
```

<!-- column -->

`[[unlikely]]` indicates a less likely branch:

```cpp
if (error) [[unlikely]] {
    // exceptional case
}
```

These C++20 attributes can guide optimization; they do not change the condition's meaning.
