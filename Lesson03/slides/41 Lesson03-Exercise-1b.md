---
title: "Exercise 1b"
template: two-column
---

As seen in the sales-system model, the relation between `product_catalog` and `item` is **composition**.
Specification for class `product_catalog`:

1. `std::vector<item> items_`  
   Composition is realized by a vector of `item` objects.
2. `void add_item(int, const std::string&, double)`  
   Construct and add a new item in the vector (no duplicate-id handling required here).
3. `const item* get_item(int) const`  
   Return a const pointer to the item by id, or `nullptr` if not found.

Declare and implement `product_catalog` in `ProductCatalog.h` and `ProductCatalog.cpp`.

<!-- column -->

<img src="assets/media/l03-exercise1b-product-catalog-uml.svg" alt="Exercise 1b UML relation between product_catalog and item" style="display:block;width:100%;max-height:260px;object-fit:contain;object-position:top;">
