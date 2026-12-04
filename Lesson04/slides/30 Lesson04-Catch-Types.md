---
title: Catching by Type
template: two-column
---

```cpp
Account account;
int amount = -1;
try {
    account.deposit(amount);
} catch (const std::invalid_argument& e) {
    std::cerr << "Invalid amount: "
              << e.what() << "\n";
} catch (const std::overflow_error& e) {
    std::cerr << "Balance too large: "
              << e.what() << "\n";
} catch (const std::exception& e) {
    std::cerr << "Other error: "
              << e.what() << "\n";
}
```

<!-- column -->

Handlers are considered in order. Put more specific exception types before a common base-class handler.

Catch by reference to preserve the dynamic type and avoid slicing.
