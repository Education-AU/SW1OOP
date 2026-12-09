---
title: Death - The Destructor
template: two-column
---

A class object's destructor runs when its lifetime ends:

```cpp
class MyClass {
public:
    ~MyClass() {
        // release owned resources
    }
};
```

<!-- column -->

Automatic objects are destroyed when their scope ends. Objects created with `new` are destroyed when the corresponding `delete` is executed.

The destructor runs before the storage is released. Use `delete[]` for an array created with `new[]`.
