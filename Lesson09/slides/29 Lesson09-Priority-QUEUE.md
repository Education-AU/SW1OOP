---
title: "Priority queue"
template: default
showFooter: false
---

For example, define `Person` ordering by name:

```cpp
class Person {
    // ...
    friend bool operator<(const Person& left, const Person& right) {
        return left.name_ < right.name_;
    }
};
```

With the default comparator, the lexicographically greatest name has the highest priority.

For the names John Doe, Jane Doe, and June Doe, the output order is:

```text
ssn: 3 Name: June Doe
ssn: 1 Name: John Doe
ssn: 2 Name: Jane Doe
```
