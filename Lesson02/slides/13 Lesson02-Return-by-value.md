---
title: Return by value
template: two-column
cppHeaders:
  - assets/cpp-headers/person.h
---

We could return the updated copy:

```cpp runnable Return by Value
#include "person.h"
#include<iostream>
#include<string>
person age(person p, int years) {
    p.set_age(p.get_age() + years);
    return p;
}
int main(){
    person p{"John Doe", 45};
    std::cout << p.to_string() << "\n";
    p = age(p, 10);
    std::cout << p.to_string() << "\n";
    return 0;
}

```

<!-- column -->

Passing by value copies the argument. Returning and assigning a result can involve additional work, although compilers
may elide or move objects.

Pointers and references can instead provide access to the original object.

So, avoiding copy semantics can be more efficient, especially for large objects.