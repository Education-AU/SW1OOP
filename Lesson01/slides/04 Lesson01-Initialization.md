---
title: Defining variables
template: two-column
---

We define a variable by specifying its type and name:

```cpp
SomeType variableName;

std::vector<int> integers;
product p;
int j;
```

<!-- column -->

- A definition creates an object.
- Initialization depends on the type and how the variable is defined.
- A local `int` without an initializer has an indeterminate value; reading it is undefined behavior.
- Class types such as `std::vector` are initialized by their constructors.
