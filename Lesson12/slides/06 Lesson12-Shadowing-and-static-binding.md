---
title: "Shadowing and static binding"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

When shadowing, the call is selected from the static type. Both base-class calls use `account::withdraw`; a direct call uses the derived method.

<!-- column -->

```cpp runnable shadowing and static binding example
#include "headers.h"
int main() {
    credit_account credit(1, 10);
    account& acc_r = credit;
    account* acc_p = &credit;
    //acc_p->withdraw(7);
    //acc_r.withdraw(7);
    credit.withdraw(7);
    std::cout << "Balance: " << credit.get_balance() << "\n";
    return 0;
}
```
