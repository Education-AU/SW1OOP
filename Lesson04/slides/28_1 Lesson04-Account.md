---
title: An Account That Reports Errors
template: two-column
---

```cpp
#include <limits>
#include <stdexcept>

class Account {
public:
    void deposit(int amount) {
        if (amount <= 0)
            throw std::invalid_argument{"Invalid deposit"};
        if (amount > std::numeric_limits<int>::max()
                         - balance_)
            throw std::overflow_error{"Balance too large"};
        balance_ += amount;
    }
private:
    int balance_ = 0;
};
```

<!-- column -->

The account begins with a non-negative balance. An invalid deposit or overflow throws before the balance changes.

Use this class for the following exception-handling examples.
