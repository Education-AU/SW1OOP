---
title: Summary
template: two-column
---

- Construction initializes an object; destruction ends its lifetime.
- The generated copy constructor copies each member; simple members such as pointers are copied as-is.
- A shallow copy of an owning pointer can cause dangling pointers and double deletion.

<!-- column -->

- Deep-copy owned resources when independent copies are required.
- Copying a non-owning association may intentionally share a target.
- Copy assignment must also deal with the destination's old resources.
- Consider the destructor, copy constructor, and copy assignment together.
