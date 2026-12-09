---
title: "Map"
template: default
showFooter: false
---

With a default constructor, accessing a missing key using `operator[]` inserts a default value:

```cpp
#include <iostream>
#include <map>
#include <string>

class Person {
public:
    Person() = default;
    Person(int ssn, std::string name)
        : ssn_(ssn), name_(name) {}

    friend std::ostream& operator<<(std::ostream& os, const Person& person) {
        return os << "ssn: " << person.ssn_ << " Name: " << person.name_;
    }

private:
    int ssn_{};
    std::string name_;
};

int main() {
    std::map<int, Person> people;
    people.emplace(1, Person(1, "John Doe"));
    people.emplace(2, Person(2, "Jane Doe"));
    std::cout << people[2] << '\n';
    std::cout << people[3] << '\n'; // inserts a default-constructed Person
}
```

The lookup of key `3` adds an entry with a default `Person`:

```text
ssn: 2 Name: Jane Doe
ssn: 0 Name:
Key: 1 Value: ssn: 1 Name: John Doe
Key: 2 Value: ssn: 2 Name: Jane Doe
Key: 3 Value: ssn: 0 Name:
```
