---
title: When the Default Destructor Is Enough
template: two-column
---

```cpp
class Player {
public:
    Player(int id = 0,
           const std::string& name = "")
        : id_{id}, name_{name} {}

private:
    int id_;
    std::string name_;
};
```

<!-- column -->

No custom destructor is needed:

- `id_` is an ordinary value.
- `name_` is a `std::string` that manages its own storage.
- The generated destructor destroys the string automatically.

