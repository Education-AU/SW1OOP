---
title: "== on Person class"
template: two-column
showFooter: false
---

This implementation considers two people equal when their SSNs match:

```cpp
class person {
public:
    person(const std::string& ssn,
           const std::string& name, int height)
        : ssn_(ssn), name_(name), height_(height) {}

    bool operator==(const person& other) const {
        return other.ssn_ == ssn_;
    }

private:
    std::string ssn_;
    std::string name_;
    int height_;
};
```

<!-- column -->

Alternatively, equality can require all three members to match:

```cpp
bool operator==(const person& other) const {
    return other.ssn_ == ssn_
        && name_ == other.name_
        && height_ == other.height_;
}
```

This replaces the first implementation. The `const` qualifier also allows comparison on a `const person`.
