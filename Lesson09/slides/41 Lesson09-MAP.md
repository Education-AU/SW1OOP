---
title: "Map"
template: default
cppHeaders:
  - assets/cpp-headers/headers.h
---

Using `operator[]` to read a mapped value still requires the mapped type to be default-insertable: if the key is missing, `operator[]` inserts a default value.

```cpp runnable [] example
#include "headers.h"
#include <map>
int main(){
std::map<int, Person_d> people;
    people.emplace(1, Person_d(1, "John Doe"));
    people.emplace(2, Person_d(2, "Jane Doe"));
    std::cout << people[3] << '\n';
    for(const auto& [key, value] : people) {
        std::cout << key << " " << value << '\n';
    }
    std::cout << people[2] << '\n';
    
}
```
For lookup without insertion, use `at(key)` or `find(key)`. These work with a mapped type that has no default constructor.
