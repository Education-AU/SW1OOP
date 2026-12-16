---
title: A Car as a Value
template: default
---

We will use this simple `Car` in the following examples:

```cpp
struct Car {
    std::string make;
    std::string model;
    int year;
    std::string to_string() const {
        std::ostringstream out;
        out << make << " " << model << " (" << year << ")"
            << " @" << static_cast<const void*>(this);
        return out.str();
    }
};
```

Each car contains its own make, model, and year.
