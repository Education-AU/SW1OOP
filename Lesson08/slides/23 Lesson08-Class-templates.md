---
title: "Class templates"
template: two-column
---

Template classes offer the same facility for type parameterization as template functions.

And here operator overloads will offer great benefits too.

Let us use at a predefined class say a Dynamically Allocated  array as we have seen before.


We want  to generalize the class to work with any type, not just `int`.

We can do this by making the class a template class.
<!-- column -->


```cpp
class int_array {
public:
    int_array(int initial_size, int re_alloc_size);
    ~int_array();
    void push_back(int value);

    [[nodiscard]] std::string to_string() const;
    [[nodiscard]] int get_size() const;
    [[nodiscard]] int get_array_size() const;

private:
    int size_;
    int head_;
    int re_alloc_size_;
    int* array_;
};
```

