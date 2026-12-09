---
title: Let a Vector Manage the Array
template: two-column
---

```cpp
class Game {
public:
    void add_player(int id,
                    const std::string& name) {
        players_.emplace_back(id, name);
    }

private:
    std::vector<Player> players_;
};
```

<!-- column -->

The vector manages its storage, grows as needed, and destroys its players. `Game` does not need a custom destructor for this member.

When a vector reallocates, pointers and references to its elements are invalidated. Use a different ownership design if stable object addresses are required.
