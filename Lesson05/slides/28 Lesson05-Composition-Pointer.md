---
title: Composition with Dynamic Allocation
template: two-column
---

An owner can also manage a dynamically allocated part:

```cpp
class Car {
public:
    Car(int cylinders, int horse_power)
        : engine_{new Engine{cylinders, horse_power}} {}

    ~Car() {
        delete engine_;
    }

    Car(const Car&) = delete;
    Car& operator=(const Car&) = delete;

private:
    Engine* engine_;
};
```

<!-- column -->

The car owns the engine: it creates it in the constructor and deletes it in the destructor.

Copying is disabled to prevent two cars from deleting the same engine.
