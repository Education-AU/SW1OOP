---
title: A Return That Copies
template: two-column
---

```cpp runnable Return that copies
#include <iostream>
struct Vector {
    int x, y, z;
Vector(int x, int y, int z) : x(x), y(y), z(z) {}
Vector(const Vector& other) : x(other.x), y(other.y), z(other.z) {
        std::cout << "Copy constructor called\n";}
Vector add_and_copy(const Vector& rhs) {
        x += rhs.x;
        y += rhs.y;
        z += rhs.z;
        return *this;
    }

};
int main(){
    Vector first{1, 2, 3};
    Vector second{4, 5, 6};
    Vector result = first.add_and_copy(second);
    std::cout << result.x << " " << result.y << " " << result.z;
    return 0;
}
```

<!-- column -->

`*this` is an lvalue referring to the existing object. Returning it by value copies it into the result.

Unlike a returned local variable, `*this` is not eligible for named return value optimization. This example also **modifies** the original object.
