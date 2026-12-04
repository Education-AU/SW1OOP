---
title: Throwing an Exception
template: two-column
---

```cpp
#include <stdexcept>
#include <string>

long long parse_cpr_to_long(std::string cpr) {
    if (cpr.size() != 10 && cpr.size() != 11) {
        throw std::invalid_argument("cpr has wrong size");
    }

    if (cpr.size() == 11) {
        if (!reduce(cpr)) {
            throw std::invalid_argument("cpr has wrong spacing symbol");
        }
    }

    for (auto c: cpr) {
        if (!is_number(c)) {
            throw std::invalid_argument("cpr is not a number");
        }
    }

    return std::stoll(cpr);
}
```

<!-- column -->
Instead of returning error codes, the function throws an exception when it encounters an error. The exception is an object of type `std::invalid_argument` that contains a message describing the error.

If validation fails, `throw` interrupts the normal flow and searches for a matching handler.

