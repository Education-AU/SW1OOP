---
title: "Shadowing and static binding"
template: two-column
showFooter: false
---

Parent type references and pointers can refer to child objects

The reference and pointer have the static type `account`, but both refer to the `credit_account` object. The inherited `deposit` operation updates the same balance.

<!-- column -->

```cpp
int main() {
    credit_account credit(1, 10);

    account& acc_r = credit;
    account* acc_p = &credit;

    credit.deposit(10);
    acc_r.deposit(10);
    acc_p->deposit(10);

    std::cout << "Balance: " << acc_r.get_balance() << "\n";
    return 0;
}
```

Output:

```text
Balance: 30
```
