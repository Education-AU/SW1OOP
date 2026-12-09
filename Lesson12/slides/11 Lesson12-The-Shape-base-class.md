---
title: "The Shape base class"
template: two-column
showFooter: false
---

- We imagine the general shape has some basic features
- Destructor must  be virtual,
- but here default version
- Copy ctor and assignment
- are implemented as default
- Area is to be redefined
- Circumference also
- To string maybe also

<!-- column -->

```cpp
class shape {
public:
    explicit shape(int id) : id_(id) {}
    shape(const shape&) = default;
    virtual ~shape() = default;
    shape& operator=(const shape&) = default;

    virtual double area() const { return 0; }
    virtual double circumference() const { return 0; }

    virtual std::string to_string() const {
        return "Shape Id:" + std::to_string(id_)
            + " Area:" + std::to_string(area())
            + " Circumference:" + std::to_string(circumference());
    }

private:
    int id_;
};
```
