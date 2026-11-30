---
title: Assignment and Reference Members
template: two-column
---

```cpp runnable Reference Members
struct Catalog {};

struct Checkout {
    const Catalog& catalog;
};
int main(){
Catalog first, second;
Checkout a{first}, b{second};
 a = b;  // error: copy assignment is deleted
}
```

<!-- column -->

A reference member cannot be reseated to refer to another object.

The implicitly defined copy assignment operator is deleted for a class with a reference member. A custom assignment operator must define the intended behavior, if assignment is needed.
