---
title: Copy-List Initialization
template: two-column
---

Given a `person` constructor accepting a name and age:

```cpp
person p = {"John Doe", 2};
```

This syntax is called **copy-list initialization**.

<!-- column -->

An `explicit` constructor cannot be used this way:

```cpp runnable explicit
#include<string>
class person {
public:
    explicit person(std::string name, int age)
        : name(name), age(age) {}

private:
    std::string name;
    int age;
};
int main(){
    person p{"John Doe", 2};    // OK
    person q = {"John Doe", 2}; // error
}
```
