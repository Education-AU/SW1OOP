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

Omitted members are initialized from their default member initializers, or otherwise from an empty initializer.
