---
title: Using this to Resolve a Name Clash
template: two-column
---

```cpp
class Person {
public:
    void set_age(int age) {
        this->age = age;
    }

private:
    int age = 0;
};
```

<!-- column -->

The parameter `age` hides the member named `age`. `this->age` explicitly selects the member.

Without `this->`, `age = age;` assigns the parameter to itself.

Using a naming convention such as `age_` for members is another way to avoid the clash.
