---
title: Pointers and Functions
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/person.h
---

Consider this class:

```cpp
class person {
public:
    person(std::string name, int age)
        : name_(name), age_(age) {}
    void set_age(int age) { age_ = age; }
    int get_age() const { return age_; }
    std::string to_string() const {
        return name_ + ", " + std::to_string(age_);
    }
private:
    std::string name_;
    int age_;
};
```
We will compare passing a `person` by value, pointer, and reference.
<!-- column -->

#### Pass by Value
``` cpp runnable Pass by Value
#include <iostream>
#include "person.h"

void age(person p, int years) {
    p.set_age(p.get_age() + years);
}
int main(){
    person p{"John Doe", 45};
    std::cout << p.to_string() << "\n";
    age(p, 10);
    std::cout << p.to_string() << "\n";
    return 0;
}
```
Notice that the `age` function takes a `person` by value. The original `person` is not modified.

Instead, the local parameters are copies of the calling arguments. The `age` function modifies the copy, not the original.


