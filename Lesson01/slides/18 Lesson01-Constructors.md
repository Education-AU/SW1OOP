---
title: Initialization with a Constructor
template: two-column
---

```cpp
class person {
public:
    person(std::string name, int age, double height)
        : name(name), age(age), height(height) {}

private:
    std::string name;
    int age;
    double height;
};
```

<!-- column -->

Construct the object with parentheses or braces:

```cpp
person p1("John Doe", 10, 1.89);
person p2{"John Doe", 20, 1.89};
```

The constructor initializes the object's members.
