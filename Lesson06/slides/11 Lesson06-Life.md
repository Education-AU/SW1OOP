---
title: Life - Changing an Object
template: two-column
showFooter: false
---

During its lifetime an object's state can change through member functions or direct access to public members.

One important operation is assigning the value of one object to another.

<br>

`b` already exists, so `b = a` uses copy assignment. `c` is being created, so its initialization uses the copy constructor.

We will see how to implement these operations shortly.

<!-- column -->

```cpp runnable copy and assignment
#include <iostream>
struct Person {
    std::string name;
    int age;
    Person(const std::string& name, int age) : name(name), age(age) {}
    Person(const Person& other)
        : name(other.name), age(other.age) {
            std::cout << "Copy constructor called for " << name << std::endl;
            }
    Person &operator=(const Person& other) {
        if (this != &other) { // self-assignment check
            name = other.name; age = other.age;
            std::cout << "Copy assignment called for " << name << std::endl;}
        return *this;
    }};
int main(){
Person a{"Jane", 30};
Person b{"John", 25};
b = a;          // copy assignment
Person c = a;   // copy construction
}
```

