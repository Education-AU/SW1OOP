---
title: A Motivating example
template: two-column
showFooter : false
---

A game contains players. Each player has an ID, a handle, and a rating.

```cpp
class Player {
public:
    Player(int id, const std::string& handle, int rating)
        : id_{id}, handle_{handle}, rating_{rating} {}

    int id() const { return id_; }
    const std::string& handle() const { return handle_; }
    int rating() const { return rating_; }

private:
    int id_;
    std::string handle_;
    int rating_;
};

```

Each id is assigned directly in the `add_player` method. The caller must manage the counter and ensure that each player has a unique ID.

<!-- column -->

```cpp
class Game_1 {
public:
    void add_player(int id, const std::string& handle, int rating) {
        players_.emplace_back(id, handle, rating);
    }
    std::string to_string() const {
        std::string result = "Game: {players=[";
        for (size_t i = 0; i < players_.size(); ++i) {
            result += players_[i].to_string();
            if (i < players_.size() - 1) {
                result += ", ";
            }
        }
        result += "]}";
        return result;
    }
    const std::vector<Player>& players() const { return players_; }
private:
    std::vector<Player> players_;
};
```

