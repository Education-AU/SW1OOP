---
title: "INLINE implementation"
template: two-column
showFooter: false
---

The member functions can all be defined in the class:

<!-- column -->

```cpp
template <typename A, typename B, typename C>
class triple {
public:
    triple(const A& first, const B& second, const C& third)
        : first_(first), second_(second), third_(third) {}

    A first() const {
        return first_;
    }

    B second() const {
        return second_;
    }

    C third() const {
        return third_;
    }

    void first(const A& value) {
        first_ = value;
    }

    void second(const B& value) {
        second_ = value;
    }

    void third(const C& value) {
        third_ = value;
    }

private:
    A first_;
    B second_;
    C third_;
};
```
