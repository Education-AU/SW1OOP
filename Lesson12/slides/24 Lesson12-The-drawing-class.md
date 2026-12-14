---
title: "The drawing class"
template: two-column
---

There is no destructor because this version stores non-owning pointers; the caller retains responsibility for each shape's lifetime.
``` cpp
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
private:
std::vector<shape*> shapes_;
};
```


<!-- column -->

```cpp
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

```
