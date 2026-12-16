---
title: "Exercise 1d"
template: two-column
---

Specification for class `order`:

1. `id_ : int` (updated on new sale in this exercise flow)
2. `register_id_ : const int`
3. `lines_ : std::vector<order_line>` (composition)
4. `next_sale(int order_id)` clears lines and sets new order id
5. `add_item(const item*, int count = 1)` updates existing line or adds new line
6. `total() const` sums all line sub-totals
7. `to_string() const` returns register, order id, and all order-line outputs

Implement in `Order.h` and `Order.cpp`.

<!-- column -->

<img src="assets/media/l03-exercise1d-order-uml.svg" alt="Exercise 1d UML order composed of order_line entries" style="display:block;width:100%;max-height:270px;object-fit:contain;object-position:top;">
