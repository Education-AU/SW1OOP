---
title: "Set comparison example"
template: default
showFooter: false
---

If a `Person` set compares only names, two people with the same name are equivalent as set keys, even if their SSNs differ:

```cpp
class Person {
    // ...
    friend bool operator<(const Person& left, const Person& right) {
        return left.name_ < right.name_;
    }
};
```

This comparator deliberately ignores `ssn_`. A `std::set<Person>` using it can contain only one person for each name.
