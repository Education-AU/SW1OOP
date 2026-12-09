---
title: "Templates with several Parameters"
template: two-column
showFooter: false
---

Each parameter can have its own deduced type:

<!-- column -->

```cpp
template <typename S, typename T>
auto add(S left, T right) {
    return left + right;
}

int main() {
    std::cout << add(1, 2.0) << "\n";
    std::cout << add(1.98f, 2.0) << "\n";
    std::cout << add(1.98f, 211) << "\n";

    std::string s = "Horse";
    // This does not concatenate: the literal decays to const char*.
    // std::cout << add("Horse", '2') << "\n";
    std::cout << add(s, '2') << "\n";
    return 0;
}
```

Output:

```text
3
3.98
3.98
Horse2
```

Passing the string literal directly as `add("Horse", '2')` does not concatenate: the literal decays to a character pointer, so `left + right` performs pointer arithmetic. Use `std::string` when concatenation is intended.
