---
title: "Sequential containers"
template: default
showFooter: false
---

Sequential containers preserve a sequence of elements. Their iteration order follows the order in which the elements occur in the container; this is usually insertion order, though operations such as sorting or inserting at the front can change it.

Examples include `std::vector`, `std::list`, and `std::deque`.

The diagram illustrates elements arranged in a sequence, labeled `data 1`, `data 2`, …, `data n`:

<img src="assets/media/l09-image11.png" alt="Diagram showing elements arranged in sequential order" style="display:block;width:100%;max-height:220px;object-fit:contain;object-position:top;">
