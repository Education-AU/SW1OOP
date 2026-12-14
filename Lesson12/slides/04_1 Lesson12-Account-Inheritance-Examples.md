---
title: "Account inheritance examples"
template: two-column
---

``` cpp
class credit_account : public account {
public:
credit_account(int acc_nr, int credit)
: account(acc_nr), credit_(credit) {}

    void withdraw(int amount) {
        if (amount > credit_ + balance) {
            throw std::invalid_argument("amount exceeds credit");
        }
        balance -= amount;
    }

private:
int credit_;
};
```

<!-- column -->

```cpp
class savings_account : public account {
public:
    savings_account(int acc_nr, int withdrawal_limit)
        : account(acc_nr), withdrawal_limit_(withdrawal_limit) {}
    void withdraw(int amount) {
        if (amount > withdrawal_limit_) {
            throw std::invalid_argument("amount exceeds limit");
        }
        account::withdraw(amount);
    }
private:
    int withdrawal_limit_;
};

```
