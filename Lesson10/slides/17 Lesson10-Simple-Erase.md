---
title: "Simple Erase"
template: two-column
showFooter: false
---

For a vector, `erase` removes the element at the given iterator and shifts later elements to fill the gap.

<!-- column -->

```cpp
#include <iostream>
#include <string>
#include <vector>

struct Person {
    int ssn;
    std::string name;
};

int main() {
    std::vector<Person> people{
        {1, "John Doe"}, {2, "Jeff Doe"}, {3, "Jack Doe"}
    };
    people.erase(people.begin() + 1);

    for (const auto& person : people) {
        std::cout << "Ssn:" << person.ssn << " Name: " << person.name << '\n';
    }
}
```

Output:

```text
Ssn:1 Name: John Doe
Ssn:3 Name: Jack Doe
```
