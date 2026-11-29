---
title: Manipulating Named Objects
template: two-column
---

Use names in expressions and assignments:

```cpp
int my_height{10};
int your_height{30};
int her_height = (my_height + your_height) / 2;
bool taller = my_height < her_height;
```

<!-- column -->

For a `person` with public members, use the dot operator:

```cpp
person p{"Jane Doe", 45};
p.name = "John Doe";
p.age = 100;
```
