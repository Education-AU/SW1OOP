---
title: Automatic Storage and the Stack
template: two-column
---

Function parameters and ordinary local variables have **automatic storage duration**. They are commonly stored in stack frames.

They are created as execution enters their scope and destroyed when it leaves, including when an exception propagates.

<!-- column -->

The object itself and resources it manages are not necessarily stored in the same place:

```cpp
void example() {
    int number = 4;
    std::vector<int> values(100);
}
```

`values` is a local object; its elements are typically stored in **dynamically allocated** memory. Its **destructor** releases that storage.

So while some data might not reside on the stack it still has automatic storage duration. The **destructor** is called when the stack frame is destroyed, even if an exception is thrown.
