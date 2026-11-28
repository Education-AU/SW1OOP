---
title: Type Inference from Literals
template: two-column
---

```cpp
auto i{13};          // int
auto pi{3.14};       // double
auto e{2.71828f};    // float
auto l{100000l};     // long
auto ll{100000ll};   // long long
```

<!-- column -->

```cpp
auto ul{10000ul};    // unsigned long
auto ull{10000ull};  // unsigned long long
```

Literal suffixes affect the deduced type. IDE type hints can help reveal it.
