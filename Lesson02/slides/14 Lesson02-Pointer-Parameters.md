---
title: Passing a pointer
template: two-column
cppHeaders:
  - assets/cpp-headers/person.h
---

```cpp runnable Passing a pointer
#include <iostream>
#include "person.h"
void age(person* p=nullptr, int years=0) {
    if(p == nullptr) {
        return;
    }
    p->set_age(p->get_age() + years);
}
int main(){
    person person("Ada", 30);
    std::cout << person.to_string() << " years old." << std::endl;
    age(&person, 5);
    std::cout << person.to_string() << " years old." << std::endl;
    return 0;
}
```

<!-- column -->

The pointer parameter is passed **by value**: Its address value is copied, not the `person`.

The function accesses the caller's object through that pointer. Here, `p` must point to a valid `person`.

In main, &person passes the address of the caller's object. Inside age, the pointer parameter refers to that same object, so age modifies the original object.