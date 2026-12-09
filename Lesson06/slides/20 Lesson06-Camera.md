---
title: A Camera in an Association
template: two-column
---

```cpp
class camera {
public:
    camera(int id, const std::string& location)
        : id_(id), location_(location) {}

    std::string to_string() const;

private:
    int id_;
    std::string location_;
};
```

<!-- column -->

A `camera` has an ID and a location. Its `to_string` method can display the values and the camera's address.

The monitor on the next slide will refer to a camera without owning it.
