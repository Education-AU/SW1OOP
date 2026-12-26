---
title: Returning by Value
template: two-column
---

```cpp runnable Returning by Value
#include <iostream>
struct Vector {
    Vector(int x, int y, int z) : x(x), y(y), z(z) {}
    Vector(const Vector& to_copy): x(to_copy.x), y(to_copy.y), z(to_copy.z) {
        std::cout << "Copy constructor called\n";
    }
    
    int x, y, z;
};

Vector add(const Vector& a, const Vector& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
int main(){
    Vector first{1, 2, 3};
    Vector second{4, 5, 6};
    Vector result = add(first, second);
    std::cout << result.x << " " << result.y << " " << result.z;
    return 0;
}
```

<!-- column -->

Returning by value does not necessarily call a copy constructor.

Since C++17, a prvalue of the return type can be constructed directly in the result object. Returning a named local may also benefit from copy elision.
