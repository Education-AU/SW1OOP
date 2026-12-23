---
title: Prefer Brace Initialization
template: two-column
---

Given a constructor taking an `int` age:

```cpp runnable conversion
#include <string>
class person {
public:
    explicit person(std::string name, int age)
        : name(name), age(age) {}

private:
    std::string name;
    int age;
};
int main(){
    double age = 18.9;
    person p1("John Doe", age);
    person p2{"John Doe", age};
}
```

<!-- column -->

The parenthesized call converts `age` to an integer.

The braced call rejects the narrowing conversion. This extra type safety can catch mistakes at compile time.
