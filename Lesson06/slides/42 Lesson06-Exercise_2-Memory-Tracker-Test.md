---
title: "Exercise 2: memory_tracker verification"
template: two-column
showFooter: false
---

Create one tracker at the start of `main`.

```cpp
int main() {
    memory_tracker tracker;
    {
        auto* a = new cat_array(2, 2);
        a->add_cat("Milo");
        a->add_cat("Luna");
        auto* b = new cat_array(*a); // copy ctor
        *a = *b;                     // assignment
        delete b;
        delete a;
    }
    std::cout << memory_tracker::allocationCount;
}
```

<!-- column -->

Expected: `0` after cleanup.

Use this to check that no `cat_array` objects, `Cat` objects, or internal `Cat*[]` buffers leak while testing copy/assignment.

This works behind the scenes because `memory_tracker.cpp` tracks allocations via global `operator new/delete` and `operator new[]/delete[]`.

