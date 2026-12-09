---
title: "Account inheritance examples"
template: two-column
showFooter: false
---

The base class protects the balance so derived account types can enforce their own withdrawal rules.

```cpp
class account {
public:
    explicit account(int acc_nr) : account_nr_(acc_nr), balance(0) {}

    void withdraw(int amount) {
        if (balance < amount) {
            throw std::invalid_argument("balance too low");
        }
        balance -= amount;
    }

    void deposit(int amount) { balance += amount; }
    int get_balance() const { return balance; }
    int get_account_number() const { return account_nr_; }

protected:
    int balance;

private:
    int account_nr_;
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
