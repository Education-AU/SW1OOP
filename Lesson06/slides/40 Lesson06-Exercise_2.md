---
title: "Exercise 2: Cat* deep copy + assignment (1/2)"
template: two-column
showFooter: false
---
Same task as Exercise 1, but now the dynamic array stores pointers: `Cat**`.

Goal: implement a safe deep-copy copy constructor and copy-and-swap assignment.

```cpp
class cat_array {
public:
    cat_array(int initial_size, int re_alloc_size);
    ~cat_array();

    cat_array(const cat_array& other);                 // TODO
    cat_array& operator=(const cat_array& right_side); // TODO
    void swap(cat_array& other);                       // helper

    void add_cat(const std::string& name); // implemented

private:
    void ensure_capacity_for_one_more();
    int size_;
    int head_;
    int re_alloc_size_;
    Cat** array_;
};
```

<!-- column -->

Deep-copy requirement:

- copy the pointer array
- copy each owned `Cat` object
- never share `Cat*` between `cat_array` objects

Use the same ownership invariant idea as Exercise 1.