---
title: A Shared Static Counter
template: two-column
---

```cpp
class Game {
public:
    void add_player(const std::string& handle,
                    int rating) {
        players_.emplace_back(next_id_++, handle, rating);
    }
private:
    inline static int next_id_ = 1;
    std::vector<Player> players_;
};
```

<!-- column -->

`next_id_` is a **static data member**: it belongs to the class, not to an individual game.

All games use the same counter. The increment occurs after the player is successfully added.
