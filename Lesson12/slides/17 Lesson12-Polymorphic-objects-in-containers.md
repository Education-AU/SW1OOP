---
title: "Polymorphic objects in containers"
template: two-column
showFooter: false
---

Let’s assume we want to store shapes in a container

Storing objects by value slices derived objects to their base part. A `std::vector` cannot hold references:

<!-- column -->

```cpp
std::vector<shape> values;    // Derived objects are sliced to shape values.
std::vector<shape&> refs;     // Ill-formed: standard containers cannot hold references.
```

Store pointers to preserve polymorphic behavior:

```cpp
std::vector<shape*> container;

circle c(1, 1, 1, 1);
line l(2, 1, 1, 2, 2);
rectangle r(3, 1, 1, 1, 1);

container.push_back(&c);
container.push_back(&l);
container.push_back(&r);

for (shape* s : container) {
    std::cout << s->to_string() << "\n";
}
```

These pointers refer to stack objects; the container does not own them.
