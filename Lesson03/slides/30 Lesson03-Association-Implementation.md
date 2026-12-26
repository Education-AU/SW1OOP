---
title: Implementing the Association
template: two-column
---

```cpp
struct Mechanic {
    std::string name;
    Car* works_on{};// defaults to nullptr

    void start_work(Car* car) {
        works_on = car;
    }
    void stop_work() {
        works_on = nullptr;
    }
    std::string to_string() const {
        std::string result{name + " works on: \n"};
        if (works_on) {
            result += works_on->to_string();
        } else {
            result += "no car";
        }
        return result;
    }
};
```

<!-- column -->

The pointer is non-owning: starting or stopping work does not create or destroy a car.

Any method that dereferences `works_on` must check for `nullptr` first. A null check alone cannot detect a dangling pointer.
