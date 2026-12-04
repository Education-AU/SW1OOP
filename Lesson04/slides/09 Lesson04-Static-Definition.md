---
title: Defining Static Data Members
template: two-column
---

Since C++17, an `inline static` member can be defined and initialized in the class:

```cpp
class Game {
    inline static int next_id_ = 1;
};
```

<!-- column -->

Alternatively, declare it in the class and initialize it once in a `.cpp` file:

```cpp
// game.h
class Game {
    static int next_id_;
};

// game.cpp
int Game::next_id_ = 1;
```

The second form also works before C++17.
