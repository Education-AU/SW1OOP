---
title: "Exercise 1: memory_tracker verification"
template: two-column
showFooter: false
---

Create one tracker at the start of `main`.

<!-- column -->

```cpp
int main() {
    memory_tracker tracker;
    {
        auto* a = new int_array(2, 2);
        a->push_back(1);
        auto* b = new int_array(*a); // copy ctor
        *a = *b;                     // assignment
        delete b;
        delete a;
    }
    std::cout << memory_tracker::allocationCount;
}
```

Expected: `0` after cleanup.

This tracker validates `int_array` and its internal `int[]` buffer allocations through global `new/delete` hooks.

