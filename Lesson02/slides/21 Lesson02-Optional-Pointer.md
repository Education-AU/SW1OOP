---
title: Handling a Null Pointer
template: two-column
---
```cpp
class car{
    public: 
    car(const std::string& make, const std::string& model) 
    : make_(make), model_(model) {}
    
    std::string to_string() const {
        return "Make:" + make_ + " Model:" + model_;
    }
    private:
        std::string make_;
        std::string model_;
    
};
``` 
<!-- column -->

```cpp
class mechanic {
public:
    void start_work(car* c) {
        works_on_ = c;
    }
    void stop_work() {
        works_on_ = nullptr;
    }
    void describe() const {
        if (works_on_ != nullptr)
            std::cout << works_on_->to_string();
        else
            std::cout << "Not working";
    }
private:
    car* works_on_ = nullptr;
};
```

The `car` must remain alive while the pointer is used.
