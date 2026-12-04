---
title: Validating an Identifier
template: two-column
---

```cpp
long long parse_cpr_to_long(std::string cpr) {
    if (cpr.size() != 10 && cpr.size() != 11) {
        return -1; // wrong size
    }
    if (cpr.size() == 11) {
        if (!reduce(cpr)) {
            return -2; // wrong spacing symbol
        }
    }
    for (auto c : cpr) {
        if (!is_number(c)) {
            return -3; // Not a number
        }
    }
    return std::stoll(cpr); // converts string to long
}
```

<!-- column -->

```cpp
bool reduce(std::string& cpr) {
    const size_t position = cpr.find('-');
    if (position != std::string::npos) {
        cpr.erase(position, 1);
    }
    return position != std::string::npos;
}

bool is_number(char c) {
    return c >= '0' && c <= '9';
}
```
