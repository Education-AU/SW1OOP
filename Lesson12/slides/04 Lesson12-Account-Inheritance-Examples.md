---
title: "Account inheritance examples"
template: default
---

The base class protects the balance so derived account types can enforce their own withdrawal rules.

```cpp
class account {
public:
    explicit account(int acc_nr) : balance(0),account_nr_(acc_nr) {}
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
