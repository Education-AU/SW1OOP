---
title: "Initialization"
template: default
showFooter: false
---

C++17 class template argument deduction can infer the element type from an initializer list:

```cpp
std::vector people{
    Person(1, "John Doe"), Person(2, "Jane Doe")
};
std::deque visitors{
    Person(3, "June Doe"), Person(4, "Jill Doe")
};
std::list guests{
    Person(5, "Jeff Doe"), Person(6, "Jack Doe")
};
```

Here each container deduces `Person` as its element type.
