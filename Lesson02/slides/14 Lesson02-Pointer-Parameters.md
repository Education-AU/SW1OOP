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
    person p("Ada", 30);
    std::cout << p.to_string() << " years old." << std::endl;
    age(&p, 5);
    std::cout << p.to_string() << " years old." << std::endl;
    return 0;
}
```

<!-- column -->

The pointer parameter is passed **by value**: Its address value is copied, not the `person`.

The function accesses the caller's object through that pointer. Here, `p` must point to a valid `person`.

`&p` supplies the original object's address, so `age` modifies that object.