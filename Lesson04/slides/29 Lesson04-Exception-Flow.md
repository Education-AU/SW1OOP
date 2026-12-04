---
title: Control Flow and Exceptions
template: two-column
---

```cpp
Account first, second;
try {
    first.deposit(-1);
    second.deposit(100);
} catch (const std::exception& e) {
    std::cerr << e.what() << "\n";
}
```

<!-- column -->

If the first call throws, the second call is not executed. Control transfers to a matching handler.

`catch (const std::exception& e)` handles exceptions derived from `std::exception`, not arbitrary thrown types.
