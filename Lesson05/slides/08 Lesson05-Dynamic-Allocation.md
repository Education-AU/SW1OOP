---
title: Dynamic Allocation
template: default
---

The heap (also sometimes called free memory or dynamic memory) is NOT automatic memory.

Memory in this segment is requested by the running program. 

When is this necessary?
- User input is not known compile-time
- File content is not known at compile time
- Many IO interactions are unknown memory wise at compile time
- Vector sizes not known at compile time.

One could make guesses about memory usage at  compile-time, but this is not a wise strategy as the word guess indicates.

It should be noted that many embedded systems do not have support for a heap. In this case “guess” strategies might be necessary.

“guess” could be knowledge about max sizes of say arrays
