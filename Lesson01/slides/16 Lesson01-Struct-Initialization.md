---
title: Struct Initialization
template: two-column
---

```cpp
struct address {
    std::string street;
    int number;
};

address a{"Elm Street", 2};
address b = {"Wall Street", 3};
address c{};
address d{"Wall Street"};
```

<!-- column -->

Aggregate initialization initializes members in declaration order:

- `a`: `"Elm Street"`, `2`
- `b`: `"Wall Street"`, `3`
- `c`: empty string, `0`
- `d`: `"Wall Street"`, `0`

If you omit a member:

- it first uses its in-class default member initializer (for example `int x = 3;`),
- otherwise it is initialized as `{}` (value-initialized, e.g. `0` for `int`).

Note: if the struct has a user-declared constructor, it is no longer an aggregate, so this aggregate initialization behavior does not apply.
