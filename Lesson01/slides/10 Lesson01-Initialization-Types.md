---
title: Initialization Types
template: two-column
---

```cpp
int a{};      // value initialization
int b{1};     // direct-list initialization
int c(2);     // direct initialization
int d = 4;    // copy initialization
int e = b;    // copy initialization
int f;
f = 2;        // assignment, not initialization
```

<!-- column -->

Brace initialization provides a consistent syntax and rejects narrowing conversions:

```cpp
double value = 8.9;
int n{value};  // error: narrowing
```

Parentheses and braces **can** select different constructors, so choose deliberately.

