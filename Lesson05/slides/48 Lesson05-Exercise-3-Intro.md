---
title: "Exercise 3: Overview"
template: default
---

Linked-list implementation notes:
Implement `push_front` and `push_back` for a linked list of cat objects.

1. Use `head` as a pointer to the first data link (or `nullptr` when empty).
2. To **push_front**:
   - allocate a new link
   - copy/store the `cat` directly inside that link
3. Update links so the new link is inserted in the chain.
4. To **push_back**, the new link's next pointer becomes `nullptr`.
   - Notice to insert at the end, you must traverse the list to find the last link.
5. Make a `to_string()` method to print the list contents.
6. Remember destructors and memory management. Each link is allocated on the heap, so you must delete them when the list is destroyed.
   - Implement destructor to delete all links in the list.
   - Link destructor output for verification is optional.

This exercise uses a **singly linked list** (forward links only).
