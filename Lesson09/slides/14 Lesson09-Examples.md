---
title: "Examples"
template: default
---

Several examples in this lesson use a small `Person` type and stream output:

```cpp
#include <iostream>
#include <string>
#include <utility>

class Person {
public:
    Person(int ssn, const std::string& name)
        : ssn_(ssn), name_(name) {}

    friend std::ostream& operator<<(std::ostream& os, const Person& person) {
        return os << "ssn: " << person.ssn_ << " Name: " << person.name_;
    }

private:
    int ssn_;
    std::string name_;
};
```
