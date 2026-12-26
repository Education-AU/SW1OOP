---
title: A Counter per Game
template: two-column
showFooter : false
cppHeaders:
  - assets/cpp-headers/game.h
---

```cpp
class Game_2 {
public:
    void add_player(const std::string& handle, int rating) {
        players_.emplace_back(id_++, handle, rating);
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
    int id_{1};
    std::vector<Player> players_;
};

```

<!-- column -->

Each `Game` object has its own `id_`.

Two games will both start numbering players at 1. This is suitable for IDs unique **within a game**, but not across games.
```cpp runnable Counter in main
#include "game.h"
int main() {
    Game_2 game1;
    Game_2 game2;
    game1.add_player("player1", 0);
    game1.add_player("player2", 10);
    game1.add_player("player3", 30);
    game2.add_player("player4", 0);
    game2.add_player("player5", 10);
    game2.add_player("player6", 30);
    std::cout << game1.to_string() << "\n";
    std::cout << game2.to_string();
    return 0;
}
```