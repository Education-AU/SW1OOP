---
title: "Map"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

This code is ill-formed if `Person` has no default constructor, because `operator[]` may need to create the mapped value:

```cpp runnable [] example
#include "headers.h"
#include <map>
int main(){
    std::map<int, Person> people;
    people[1] = Person(1, "John Doe"); // requires default-insertable Person
}
```
The compile-time diagnostic is that no matching `Person::Person()` constructor exists.

<!-- column -->
A valid alternative for inserting a new key without default-constructing `Person` is:

```cpp runnable map example
#include "headers.h"
#include <map>
int main(){
    std::map<int, Person> people;
    people.try_emplace(1, 1, "John Doe");
}
```


