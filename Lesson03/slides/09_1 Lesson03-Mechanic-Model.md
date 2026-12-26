---
title: A Mechanic with a Car Pointer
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

Each mechanic has a name and a non-owning pointer to a car. `nullptr` represents a mechanic who is not working on a car.

