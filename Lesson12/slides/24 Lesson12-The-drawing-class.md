---
title: "The drawing class"
template: two-column
showFooter: false
---

There is no destructor because this version stores non-owning pointers; the caller retains responsibility for each shape's lifetime.

<!-- column -->

```cpp
class drawing : public shape {
public:
    explicit drawing(int id) : shape(id) {}

    std::string to_string() const override {
        std::string result = shape::to_string() + "\n";
        for (const shape* s : shapes_) {
            result += s->to_string() + "\n";
        }
        return result;
    }

    double area() const override {
        double sum = 0;
        for (const shape* s : shapes_) {
            sum += s->area();
        }
        return sum;
    }

    double circumference() const override {
        double sum = 0;
        for (const shape* s : shapes_) {
            sum += s->circumference();
        }
        return sum;
    }

    void add(shape* item) {
        shapes_.push_back(item);
    }

private:
    std::vector<shape*> shapes_;
};
```
