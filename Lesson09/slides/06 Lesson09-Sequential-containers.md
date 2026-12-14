---
title: "Sequential Containers"
template: two-column
---

Sequential containers are ordered containers: they always maintain a well-defined element sequence, and iteration follows that current sequence. 

The sequence changes only when code explicitly changes element positions (for example, insert/erase at a position, `sort`, `splice`, or `reverse`).

<img src="assets/media/l09-image11-list-figure.svg" alt="Diagram showing elements arranged in sequential order" style="display:block;width:100%;max-height:140px;object-fit:contain;object-position:top;">


<!-- column -->
Examples of sequential containers: 

1. `std::vector`
2. `std::list`
3. `std::deque`
