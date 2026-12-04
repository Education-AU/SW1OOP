---
title: Standard Exception Types
template: two-column
---

C++ permits throwing objects of any type, but standard exception classes provide a consistent interface.

```cpp
#include <stdexcept>
std::invalid_argument error{"Invalid ID"};
std::cout << error.what();
```

<!-- column -->

Types derived from `std::exception` include `std::invalid_argument`, `std::out_of_range`, and `std::overflow_error`.

Their `what()` method provides a description. See [cppreference: std::exception](https://en.cppreference.com/w/cpp/error/exception).
