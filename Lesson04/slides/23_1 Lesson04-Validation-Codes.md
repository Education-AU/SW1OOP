---
title: Problems with Error Codes
template: two-column
---

1. We are forced to return special but rather arbitrary values for error codes.
2. And what if we need all values of the return type for real data?
3. We must decipher the return codes, which in turn must be documented.
4. The code becomes entangled and unreadable if the complexity increases.

<!-- column -->

Suggestions for mechanisms that would solve these problems:

1. A mechanism that allows the programmer to return error objects that are not part of the return type of the function or method call.
2. This object should be able to contain sufficient information regarding the error.
3. And very important: we should be able to handle the error at any point in the call stack.
