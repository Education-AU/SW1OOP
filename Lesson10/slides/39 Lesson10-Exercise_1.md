---
title: "Exercise 1"
template: two-column
---

Implement the template function:

```cpp
template <typename T>
T sum(typename std::vector<T>::iterator begin, 
    typename std::vector<T>::iterator end,
    T initial_value) {}
```
Notice the `typename std::vector<T>::iterator` this is a nested type and we need to use `typename` to tell the compiler that it is a type.

<!-- column -->
And test it with a vector of `Vector` elements. Where `Vector` is this simple struct:

```cpp
struct Vector {
    double x;
    double y;
};
```

Remember to implement the appropriate operators for `Vector` to make the `sum` function work.