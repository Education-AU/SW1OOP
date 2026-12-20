---
title: "Exercise 1: Copy ctor and Assignment (1/2)"
template: two-column
showFooter: false
---
Dynamic growth is already implemented from earlier lessons.

Underlying dynamic storage in this exercise is `int[]`.

Goal: implement deep-copy behavior with a copy constructor and copy assignment operator.

```cpp
class int_array {
public:
    int_array(int initial_size, int re_alloc_size);
    ~int_array();
    int_array(const int_array& other);               // TODO
    int_array& operator=(const int_array& right_side); // TODO
    void swap(int_array& other); // helper for assignment
    void push_back(int value); // already implemented
private:
    void ensure_capacity_for_one_more();
    int size_;
    int head_;
    int re_alloc_size_;
    int* array_;
};
```

<!-- column -->
Implement both TODO members so each object owns its own copied array.

Do not share `array_` between objects.

`head_` is the number of used elements (`0` to `head_ - 1` are valid values).

For testing, instantiate `memory_tracker` once at the start of `main`.