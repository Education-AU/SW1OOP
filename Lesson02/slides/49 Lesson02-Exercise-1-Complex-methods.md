---
title: "Exercise 1: Implement and test"
template: two-column
---

Implement and test these methods:

- `complex add_ret_copy(const complex* const) const`
  - Return a new sum object.
  - Do not mutate input or `*this`.
- `complex* add_to_this(const complex* const)`
  - Mutate `*this` by adding input.
  - Return `this` so calls can be chained.
- `void write(std::ostream* const) const`
  - Write object state to the provided stream.

<!-- column -->

Use this skeleton:

```cpp
class complex {
private:
    double re_;
    double im_;

public:
    complex(double re = 0.0, double im = 0.0);

    complex add_ret_copy(const complex* const inp) const;
    complex* add_to_this(const complex* const inp);
    void write(std::ostream* const out) const;
};
```

Then complete and run test code for these methods.
