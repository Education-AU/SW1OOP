---
title: Assignment and Composition
template: two-column
---

```cpp
struct Owner {
    std::string name;
    std::vector<Car> cars;
    std::string to_string() const {
        std::string result{name + " owns: \n"};
        for (const auto& car : cars) {
            result += car.to_string() + ", ";
        }
        return result;
    }
};
```

`Owner` contains a `string` name and a collection of cars.

<!-- column -->

When one `Owner` is assigned to another, the name and vector are assigned using their own assignment operators.

The destination vector becomes a separate collection with the same elements, even if the two collections originally had different sizes.
