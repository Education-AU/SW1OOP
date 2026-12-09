---
title: "Choosing how to overload binary operators"
template: two-column
---

- The most common way to implement binary operators is by free functions
- Here are some reasons
- Symmetry: The binary operator is often symmetric but implementing it as a method is not entirely symmetric
- Extensibility: You do not need to have access to the class to make a free function. This is a truth with modifications, which we will address shortly.

<!-- column -->

- Non-modifying: Binary  operators do not  usually modify their operands, which class methods often do
- Non-member operands: You might be interested in constructing operator overloads that act on different operand types
- That said, in some cases you might want to implement the operator as a class method. This could be in the case where chaining is wished for, or if copies or new objects are to be avoided.
