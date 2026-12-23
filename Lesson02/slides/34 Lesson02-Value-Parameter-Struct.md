---
title: Passing a Struct by Value
template: two-column
---

`p` is a copy of the argument. Updating `p.age` does not update the caller's object.

Copying a large object can be expensive.

Choose a parameter type that reflects the intended behavior.

<!-- column -->

```cpp

struct person {
    std::string name;
    int age;
};

void age(person p, int years) {
    p.age += years;
}
```
