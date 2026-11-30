---
title: Observing a Copy Constructor
template: two-column
---

```cpp runnable Observing a copy
#include <iostream>

struct Vector {
    int x;
    Vector(int x) : x{x} {}
    Vector(const Vector& other) : x{other.x} {
        std::cout << "Copy constructed\n";
    }
};

void print(Vector v) {
    std::cout << v.x << "\n";
}

int main() {
    Vector v{3};
    print(v);
}
```

<!-- column -->

The diagnostic in the custom copy constructor shows when the lvalue argument is copied into the parameter.

This constructor is for observation; in ordinary code prefer compiler-generated behavior when it is correct.
