---
title: "SEVERAL PARAMETERS"
template: two-column
showFooter: false
---

Each template parameter controls the type of one member:

<!-- column -->

```cpp
template <typename A, typename B, typename C>
class triple {
public:
    triple(const A& first, const B& second, const C& third);

    A first() const;
    B second() const;
    C third() const;

    void first(const A& value);
    void second(const B& value);
    void third(const C& value);

private:
    A first_;
    B second_;
    C third_;
};
```
