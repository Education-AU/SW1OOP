---
title: "Composition: Car and Engine"
template: two-column
---

```cpp
class Engine {
public:
    Engine(int cylinders, int horsepower)
        : cylinders_{cylinders},
          horsepower_{horsepower} {}
private:
    int cylinders_;
    int horsepower_;
};
```

<!-- column -->

```cpp
class Car {
public:
    Car(int cylinders, int horsepower)
        : engine_{cylinders, horsepower} {}
private:
    Engine engine_;
};
```

`Car` contains its `Engine` by value. The engine is constructed and destroyed as part of the car.
