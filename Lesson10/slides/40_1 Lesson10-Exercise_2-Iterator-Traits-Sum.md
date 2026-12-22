---
title: "Exercise 2"
template: two-column
showFooter: false
---

In this exercise, implement the template `sum` again, now in a more general version.

The template should not assume any specific iterator type, except that increment (`++`) is supported.

Implement the template in `sum.h`.

It should sum the elements in the range (`begin` inclusive, `end` exclusive), add that to `initial_sum`, and return the final sum.

Test your implementation using the `Vector` struct.

<!-- column -->

Template signature:

```cpp
template<typename Iterator>
typename std::iterator_traits<Iterator>::value_type sum(
    Iterator begin,
     Iterator end,
    typename std::iterator_traits<Iterator>::value_type initial_sum)
```

Signature breakdown:

- `template<typename Iterator>`: the function works for many iterator types.
- `std::iterator_traits<Iterator>::value_type`: the element type that iterator refers to.
- Return type (line 2): sum returns that element type.
- `begin`, `end`: range boundaries (`end` is excluded).
- `initial_sum`: start value, same type as the iterator value type.
- `typename`: required because `value_type` is a dependent type inside a template. Just as last time, the compiler needs to be told that `value_type` is a type, not a static member.


