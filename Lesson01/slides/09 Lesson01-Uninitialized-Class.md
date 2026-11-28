---
title: Uninitialized Class Members
template: two-column
---

```cpp runnable Uninitialized Class
#include<iostream>
#include<string>
class person {
public:
    std::string name;
    int age;
};
int main(){
    person p;
    std::cout << p.name << " " << p.age;
    return 0;
}
```

<!-- column -->

Default initialization of `p` constructs `name`, but does not initialize `age`.

Give members safe defaults:

```cpp
std::string name{};
int age{};
```
