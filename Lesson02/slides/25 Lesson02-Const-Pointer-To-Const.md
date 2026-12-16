---
title: Const Pointer to const
template: two-column
---

Neither the pointer nor the pointed-to value can be changed **through this declaration**.

The underlying object may still be modified through another non-const access path.

<!-- column -->


```cpp runnable Const Pointer to const
int main(){
    int i{0};
    int j{1};
    const int* const p = &i;

    // p = &j; // error
    // *p = 3; // error
}
```
