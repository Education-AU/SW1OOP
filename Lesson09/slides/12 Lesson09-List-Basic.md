---
title: "List Basics"
template: default
showFooter: false
---

`std::list` is a doubly linked sequential container. Each element is stored in a separate node linked to its neighbors, rather than in contiguous memory.

The diagram shows nodes labeled A, B, C, and D linked in both directions: the head points to A, the tail points to D, each node has `Next` and `Prev` links, and boundary links point to `NULL`. `std::list` iterators can move forward and backward.

<img src="assets/media/l09-image17-doubly-linked-list-figure.svg" alt="Doubly linked list diagram with head, next, previous, and null links" style="display:block;width:100%;max-height:230px;object-fit:contain;object-position:top;">

Figure text: `Head`, `Tail`, `Next`, `Prev`, `NULL`, `A`, `B`, `C`, `D`.

- Insertion and erasure at a known position are constant-time and do not shift other elements.
- Random access by index is not supported; reaching an element requires traversal and takes linear time.
