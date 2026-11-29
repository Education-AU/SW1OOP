---
title: Const Data Members
template: default
---
The const members cannot be changed after initialization:

```cpp runnable Const Data Members
#include<iostream>
#include<string>
struct person {
    const std::string name;
    const int age;
};

int main(){
    person p{"John Doe", 45};
    // p.age = 50;             // error
    // p.name = "Jane Doe";    // error
    // p.name.append(" Jr.");  // error
}
```

