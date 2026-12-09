---
title: "Pure virtual"
template: two-column
showFooter: false
---

<!-- column -->

```cpp
class shape {
public:
    virtual ~shape() = default;
    virtual double area() const = 0;
    virtual double circumference() const = 0;

    virtual std::string to_string() const {
        return "Shape Id:" + std::to_string(id_)
            + " Area:" + std::to_string(area())
            + " Circumference:" + std::to_string(circumference());
    }

protected:
    shape(const shape&) = default;
    shape& operator=(const shape&) = default;
    explicit shape(int id) : id_(id) {}

private:
    int id_;
};
```
