---
title: The this Pointer
template: two-column
---

Every non-static member function has an implicit `this` pointer. Think of it as a hidden parameter supplied automatically when the function is called.

```cpp
class Player {
public:
    explicit Player(int id) : id_{id} {}

    int id() const {
        return this->id_;
    }

private:
    int id_;
};

Player first{1};
Player second{2};
```

<!-- column -->

Conceptual model (**not valid C++ syntax**):

```text
int id(cons Player* const this) const {
    return this->id_;
}

first.id()  --> id(&first)  --> 1
second.id() --> id(&second) --> 2
```

The call supplies the object's address: `this` points to `first` in the first call and to `second` in the second. The function is the same; the object changes.

The explicit `this->` is usually optional: `return id_;` accesses the same member.

In a `const` member function, `this` points to a const object. Static member functions have no `this` pointer.
