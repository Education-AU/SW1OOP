---
title: "Maps"
template: default
showFooter: false
---

`std::map<K, V>` is an ordered associative container of key-value pairs. Its `value_type` is `std::pair<const K, V>`: the key is immutable inside the map, while the mapped value can be changed.

The map orders and identifies entries by their keys. Keys that are equivalent according to the comparator cannot appear more than once.
