---
title: "Binary operator <<"
template: two-column
showFooter: false
---

Streams already support expressions such as:

```cpp
std::cout << "John Doe ";
```

`std::cout` is an output stream. We want the same syntax for our complex numbers.

<!-- column -->

For `std::cout << z`, the stream is the **left operand**.

An overload implemented as a member of `complex_number` would have a complex number on the left. Instead, implement the stream operator as a free function taking the stream and the complex number as parameters.
