---
title: "Exercise 1c"
template: two-column
---

`order_line` is in association with `item` (not composition), because it does not control the item lifecycle.

Specification highlights:

1. `item_ : const item*` and `count_ : int`
2. `order_line(const item*, int count = 1)`
3. `sub_total() const` computes `count * item price`
4. `get_item_id() const` returns the referenced item id
5. `add(int count)` increases count for same item
6. `to_string() const` returns formatted line output

Formatting hint: `#include <format>` and use `std::format("{:.2f}", value)` for two decimals.

Declare and implement in `OrderLine.h` and `OrderLine.cpp`.

<!-- column -->

<img src="assets/media/l03-exercise1c-order-line-uml.svg" alt="Exercise 1c UML order_line and item association" style="display:block;width:100%;max-height:260px;object-fit:contain;object-position:top;">
