---
title: Const Member Functions
template: two-column
showFooter : false
---

```cpp runnable Const Member Functions
#include<iostream>
#include<string>
class person {
public:
    person(std::string name, int age)
        : name_(name), age_(age) {}

    std::string to_string() const {
        return name_ + ", " + std::to_string(age_);
    }
   void update_name(const std::string& name) /*const*/ {
        name_ = name;
    }
private:
    std::string name_;
    int age_;
};
int main(){
    person p{"John Doe", 45};
    std::cout << p.to_string() << "\n";
    p.update_name("Jane Doe");
    std::cout << p.to_string() << "\n";
 }

```

<!-- column -->


A `const` member function cannot modify data.
