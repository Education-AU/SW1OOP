---
title: "Exercise 1e"
template: two-column
---

`checkout_counter` handles sales, creates bills, and uses the existing model classes.

Key requirements:

1. Members: `id_`, `order_id_generator_`, `order_`, `product_catalog_`
2. `start_sale()` prepares next order id and clears/restarts the reusable order
3. `scan_item(id, count=1)` looks up item in catalog and adds it to order
4. `end_sale() const` returns `order.to_string()` as the bill text
5. Association to catalog is fixed and modeled by `const product_catalog&`
6. Order relation is composition (reused order object across sales in this exercise)

Implement in `CheckOutCounter.h` and `CheckOutCounter.cpp`.

<!-- column -->

<img src="assets/media/l03-exercise1e-checkout-counter-uml.svg" alt="Exercise 1e UML checkout_counter with order and product_catalog relations" style="display:block;width:100%;max-height:280px;object-fit:contain;object-position:top;">
