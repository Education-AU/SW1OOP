---
title: "Solution 1: Person sorting"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
class Person {
public:
    Person(const std::string& name, int age)
        : name_(name), age_(age) {}

    bool operator<(const Person& right) const {
        return age_ < right.age_;
    }

    std::string to_string() const {
        return name_ + " (" + std::to_string(age_) + ")";
    }

private:
    std::string name_;
    int age_;
};
```

<!-- column -->

```cpp runnable sort person
#include "headers.h"
int main(){
    std::vector<Person> people{
        Person{"Milo", 19},
        Person{"Luna", 31},
        Person{"Nora", 25}
    };

    auto sorted = bubble_sort(people);
    for (const auto& p : sorted) {
        std::cout << p.to_string() << "\n";
    }
}

```

For runnable slides, use `#include "headers.h"` (it already provides `Person` and `bubble_sort`).

