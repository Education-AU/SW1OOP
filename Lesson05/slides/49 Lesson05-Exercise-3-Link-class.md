---
title: "Exercise 3: Link class"
template: two-column
---

`link` class interface:

```cpp

class link {
public:
    ~link();
    link(const cat&, link *next = nullptr);
    link *next;
    cat value;
};

```

<!-- column -->

Behavior requirements:

1. `link(const cat&, link* next = nullptr)` copies the input `cat` into `value`.
2. If the second argument is omitted, `next` becomes `nullptr`.
3. If the second argument is provided, `next` points to that link.
4. Destructor has no `cat` cleanup work (data is stored directly, not via pointer). Optional output can be used for testing.
