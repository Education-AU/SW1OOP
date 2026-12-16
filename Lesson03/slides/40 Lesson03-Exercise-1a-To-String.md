---
title: "Exercise 1a: to_string format"
template: default
---

- Member names and types must match the UML exactly.
- Constructor is straightforward.
- `to_string()` should return: `name price<rounded to two decimals>`.
- Example: if `name = "Apple"` and `price = 2.476`, output should be `Apple 2.48`.

```cpp
std::string to_string() const;
// returns: "<name> <price rounded to two decimals>"
//
// example:
// name = "Apple", price = 2.476
// result = "Apple 2.48"
```

Hint: include `<format>` and use formatting to control decimals (for example `std::format("{} {:.2f}", name, price)`).
