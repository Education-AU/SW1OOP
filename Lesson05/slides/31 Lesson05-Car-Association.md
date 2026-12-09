---
title: Car and Engine Association
template: two-column
---

```cpp
class Car {
public:
    explicit Car(Engine* engine)
        : engine_{engine} {}

    void print() const {
        if (engine_ == nullptr) {
            std::cout << "No engine\n";
        } else {
            std::cout << engine_->horse_power;
        }
    }

private:
    Engine* engine_; // non-owning
};
```

<!-- column -->

Unlike the composition examples, this car does not own its engine. Another object is responsible for the engine's lifetime.

The null check handles a missing engine, but not a destroyed one.
