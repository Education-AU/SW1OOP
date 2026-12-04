---
title: Rethrowing an Exception
template: two-column
---

```cpp
Account account;
account.deposit(std::numeric_limits<int>::max());
try {
    account.deposit(1);
} catch (const std::overflow_error& e) {
    std::cerr << "Cannot handle here: "
              << e.what() << "\n";
    throw;
}
```

<!-- column -->

A bare `throw;` inside a handler rethrows the current exception so an outer handler can deal with it.

Unlike `throw e;`, it preserves the original exception's dynamic type.
