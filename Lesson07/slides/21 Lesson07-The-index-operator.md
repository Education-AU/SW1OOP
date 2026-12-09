---
title: "The index operator []"
template: two-column
showFooter: false
---

Consider a class that owns a dynamic array:

```cpp
class int_array {
public:
    int_array(int initial_size, int re_alloc_size);
    ~int_array();
    int_array(const int_array&);
    int_array& operator=(const int_array&);
    void push_back(int);

private:
    int size_;
    int head_;
    int re_alloc_size_;
    int* array_;
};
```

<!-- column -->

We want to use an index, like with a built-in array:

```cpp
int main() {
    int_array array(2, 4);
    array.push_back(1);
    array.push_back(2);
    array.push_back(3);

    int result = array[2];
    return 0;
}
```

This will require an `operator[]` declaration in `int_array`.
