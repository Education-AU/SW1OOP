---
title: "Forward iterator limitations"
template: two-column
showFooter: false
---

For a `std::forward_list`, iterators support comparisons with `end()` and move forward one element at a time using `++it`. They cannot move backwards, jump by an offset, or be ordered with `<`.

<!-- column -->

When the iterator is mutable, `*it` can be used to update an element. It is a forward iterator, not an output-only iterator.
