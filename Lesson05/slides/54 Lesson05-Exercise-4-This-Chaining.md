---
title: "Exercise 4"
template: two-column
---

Practice chaining with the `this` pointer.

Use an `Address` class with chainable setters:

```cpp
class Address {
public:
    std::string to_string() const;
    Address& set_city(const std::string& city);
    // similar setters for other fields
private:
    std::string street_;
    int number_;
    int floor_;
    std::string zipcode_;
    std::string city_;
    std::string country_;
};
```

<!-- column -->

Expected usage style:

```cpp
Address a;
a.set_city("Sin City")
 .set_country("La la land")
 .set_floor(1000)
 .set_number(1000000)
 .set_street("elm street")
 .set_zipcode("90028");
```

Hint: each setter should return `*this`.
