---
title: Deprecated and noreturn
template: two-column
---

`[[deprecated]]` marks an entity whose use should be discouraged:

```cpp
[[deprecated]]
void oldFunction();
```

Using it can produce a compiler warning.

<!-- column -->

`[[noreturn]]` marks a function that does not return to its caller:

```cpp
[[noreturn]]
void fatalError();
```

For example, the function may terminate the program or throw an exception.
