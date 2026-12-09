---
title: Composition by Value
template: two-column
---

In composition, an owner controls the lifetime of a part. A member object is a straightforward implementation:

```cpp
struct Engine {
    int cylinders;
    int horse_power;
};

class Car {
public:
    Car(int cylinders, int horse_power);

private:
    Engine engine_;
};
```

<!-- column -->

```cpp
Car::Car(int cylinders, int horse_power)
    : engine_{cylinders, horse_power} {}
```

The engine is constructed with the car and destroyed when the car is destroyed. No explicit `delete` is needed.
