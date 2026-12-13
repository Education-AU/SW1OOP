---
title: "Implementation inline"
template: two-column
showFooter: false
---

We are allowed to inline member functions defined inside the class

<!-- column -->

```cpp
template <typename T>
class dyn_array {
public:
    dyn_array(int initial_size, int re_alloc_size);
    ~dyn_array();
    void push_back(T value);
    [[nodiscard]] std::string to_string() const;

    [[nodiscard]] int get_size() const {
        return head_;
    }

    [[nodiscard]] int get_array_size() const {
        return size_;
    }

private:
    int size_;
    int head_;
    int re_alloc_size_;
    T* array_;
};
```
