---
title: "Using the template"
template: two-column
showFooter: false
---

Instantiate the template with `complex` and add three values:

<!-- column -->

```cpp
struct complex {
    double real;
    double imag;
};

std::ostream& operator<<(std::ostream& os, const complex& c) {
    os << "(" << c.real << "," << c.imag << ")";
    return os;
}

int main() {
    dyn_array<complex> dynArray(2, 2);
    dynArray.push_back({1, 1});
    dynArray.push_back({2, 2});
    dynArray.push_back({3, 3});
    std::cout << dynArray.to_string() << "\n";
    return 0;
}
```

```text
Head: 3
Size: 4
ReAllocSize: 2
(1,1)
(2,2)
(3,3)
(0,0)
```

The final default-constructed value is shown because this version of `to_string()` iterates over the allocated capacity (`size_`), not just the occupied elements (`head_`).
