---
title: A Game Owning a Player Array
template: two-column
---

```cpp
class Game {
public:
    explicit Game(int capacity)
        : capacity_{capacity},
          players_{new Player[capacity]{} } {}
          // notice that the array is allocated with `new[]` 
          //and initialized with `{}`

    // More members omitted.

private:
    int capacity_;
    Player* players_;
};
```

<!-- column -->

The allocation creates an array of `Player` objects. A generated destructor destroys the pointer member, **not** the array it points to.

Without a matching `delete[]`, the array leaks. The class needs explicit ownership management or, preferably, a `std::vector<Player>` member.
