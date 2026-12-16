---
title: Reference Parameters
template: two-column
cppHeaders:
  - assets/cpp-headers/person.h
---

Compare pointer and reference parameters:

`p` in `age` is an alias of the caller's object, so the change persists.

And very importantly, `p` cannot be null, so no need to check for null before dereferencing.
<!-- column -->

```cpp runnable reference parameter
#include <iostream>
#include "person.h"
void age_by_pointer(person* p, int years) {
    p->set_age(p->get_age() + years);
}

void age(person& p, int years) {
    p.set_age(p.get_age() + years);
}
int main(){
    person p{"John Doe", 100};
    age(p, 10);
    std::cout << p.get_age()<<"\n"; 
    age_by_pointer(&p,20);
    std::cout << p.get_age(); 
    return 0;
}
```

