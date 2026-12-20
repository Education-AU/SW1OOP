---
title: "Solution Exercise 1"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
class Person {
    friend std::ostream& operator<<(std::ostream& os, const Person& p);
public:
    Person(int ssn, const std::string& name) : ssn_(ssn), name_(name) {}
    Person(const Person& to_copy) : ssn_(to_copy.ssn_), name_(to_copy.name_) {
        std::cout << "Copy Ctor called\n";
    }

private:
    int ssn_;
    std::string name_;
};
std::ostream& operator<<(std::ostream& os, const Person& p) {
    os << "Ssn:" << p.ssn_ << " Name:" << p.name_;
    return os;
}
```

<!-- column -->

```cpp runnable vector persons
#include "headers.h"
int main(){
    std::vector<Person> people(10, Person(1, "John Doe"));
        for (auto p : people) {
        std::cout << p << '\n';
    }
}
```



