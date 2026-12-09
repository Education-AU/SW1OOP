---
title: Method Chaining
template: two-column
---

Return `*this` by reference to allow calls to be chained:

```cpp
class Address {
public:
    Address& set_street(const std::string& street) {
        street_ = street;
        return *this;
    }
    Address& set_number(int number) {
        number_ = number;
        return *this;
    }
private:
    std::string street_;
    int number_ = 0;
};
```

<!-- column -->

```cpp
Address address;
address.set_street("Elm Street")
       .set_number(666);
```

Each setter returns a reference to the same object, so the next call modifies that object rather than a copy.
