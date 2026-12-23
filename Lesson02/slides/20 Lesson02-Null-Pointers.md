---
title: Null Pointers
template: two-column
---

Initialize a pointer even when it does not yet point to an object:

```cpp
person* p{};//or person* p=nullptr 

person john{"John Doe", 45};
p = &john;
p = nullptr;
```

<!-- column -->

`nullptr` represents a null pointer value. A null pointer does not point to an object and must not be dereferenced.

Setting a pointer to `nullptr` does not destroy an object it previously pointed to.

A null pointer can be checked with a conditional statement:

```cpp
if(p != nullptr) {
    std::cout << p->to_string();
}
//or
if(p) {
    std::cout << p->to_string();
}
```
An arbitrary  dangling pointer value is not a null pointer. Dereferencing a dangling pointer is undefined behavior.