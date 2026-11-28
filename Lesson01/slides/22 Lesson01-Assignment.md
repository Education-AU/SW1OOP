---
title: Assignment
template: two-column
---

```cpp
person p{"John Doe", 2};
person other{"Jane", 9};

p = other;
p = {"Jane", 9};
```

<!-- column -->

Unlike initialization, assignment changes an **existing** object.

With a suitable non-explicit constructor, the braced list can create a temporary `person`, which is then assigned to `p`. The selected assignment operator determines how the assignment is performed.
