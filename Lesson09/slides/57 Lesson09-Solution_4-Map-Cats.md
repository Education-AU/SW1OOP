---
title: "Solution Exercise 4"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
struct cat {
    int ear_tag;
    std::string name;
    std::string address;
};

std::map<int, cat> cats;
cats.emplace(1, cat{1, "Milo", "Main Street 1"});
cats.emplace(2, cat{2, "Luna", "Oak Road 7"});
cats.emplace(3, cat{3, "Nora", "Pine Avenue 9"});
std::cout << cats[3].address << '\n';
cats.erase(2);
```

<!-- column -->

```cpp
#include "headers.h"
int main() {
    std::map<int, cat> cats;
    cats.emplace(1, cat{1, "Milo", "Main Street 1"});
    cats.emplace(2, cat{2, "Luna", "Oak Road 7"});
    cats.emplace(3, cat{3, "Nora", "Pine Avenue 9"});

    std::cout << cats[3].address << '\n';
    cats.erase(2);

    try {
        std::cout << cats.at(10).address << '\n';
    } catch (const std::out_of_range&) {
        std::cout << "Key 10 not found\n";
    }

    for (const auto& entry : cats) {
        std::cout << entry.second.name << '\n';
    }
}
```

