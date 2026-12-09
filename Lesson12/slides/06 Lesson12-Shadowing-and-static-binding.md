---
title: "Shadowing and static binding"
template: two-column
showFooter: false
---

Without `virtual`, the call is selected from the static type. Both base-class calls use `account::withdraw`; a direct call uses the derived method.

<!-- column -->

```cpp
int main() {
    credit_account credit(1, 10);
    account& acc_r = credit;
    account* acc_p = &credit;

    try {
        acc_p->withdraw(7);
    } catch (const std::invalid_argument& e) {
        std::cout << e.what() << "\n";
    }

    try {
        acc_r.withdraw(7);
    } catch (const std::invalid_argument& e) {
        std::cout << e.what() << "\n";
    }

    credit.withdraw(7);
    std::cout << "Balance: " << credit.get_balance() << "\n";
    return 0;
}
```

Output:

```text
balance too low
balance too low
Balance: -7
```
