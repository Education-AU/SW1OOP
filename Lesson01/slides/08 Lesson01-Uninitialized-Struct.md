---
title: Uninitialized Struct Members
template: two-column
---

```cpp runnable Uninitialized Struct
#include<iostream>
#include<string>
struct person {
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

- `name` is constructed as an empty string.
- `age` is not initialized; reading it is undefined behavior.
- A compiler may not diagnose every uninitialized member.

Use `person p{};` or initialize members explicitly.
