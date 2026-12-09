---
title: Life - Changing an Object
template: two-column
---

During its lifetime an object's state can change through member functions or direct access to public members.

One important operation is assigning the value of one object to another.

<!-- column -->

```cpp
Person a{"Jane", 30};
Person b{"John", 25};

b = a;          // copy assignment
Person c = a;   // copy construction
```

`b` already exists, so `b = a` uses copy assignment. `c` is being created, so its initialization uses the copy constructor.

We will see how to implement these operations shortly
