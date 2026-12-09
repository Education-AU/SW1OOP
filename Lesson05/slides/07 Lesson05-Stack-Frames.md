---
title: Visualizing Function Calls
template: two-column
---

```cpp
const int array_size = 5;

int f(int a) {
    int b = a + 2;
    return b;
}

int main() {
    int x;
    char c = 'a';
    bool test = false;
    int array[array_size]{};
    x = f(8);
}
```

<!-- column -->

<img src="assets/graphics/stack.png" alt="Description" width="400">