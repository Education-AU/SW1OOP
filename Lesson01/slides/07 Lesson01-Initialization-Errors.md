---
title: Initialization Errors
template: two-column
---

```cpp
int main() {
    int i;
    int j;
    std::cout << i << " " << j << "\n";
}
```

<!-- column -->

With appropriate compiler warnings enabled, using `i` and `j` can produce diagnostics such as:

```text
'i' is used uninitialized
'j' is used uninitialized
```

With `-Werror`, warnings stop the build.
