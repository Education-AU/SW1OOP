---
title: Game with Player Pointers
template: two-column
showFooter : false
---
Now, consider the following game containing an array of player pointers.

The expression `new player*[max_players]{}` value-initializes every slot to `nullptr`. The game owns the pointer array and is responsible for deleting it in the destructor.

The destructor deletes the array of pointers. So does this work?

<!-- column -->

<pre class="code-block" style="font-size: 0.78rem; line-height: 1.2;"><code>class game {
public:
    game(int id, int max_players)
        : id_{id}, current_players_{0}, initial_size_{max_players} {
        players_ = new player*[max_players]{};
    }

    ~game() {
        delete[] players_;
    }

    int get_id() {
        return id_;
    }

    void add_player(int id, const std::string&amp; name) {
        if (current_players_ == initial_size_) {
            throw std::out_of_range("Max players reached");
        }
        players_[current_players_++] = new player(id, name);
    }

private:
    int id_;
    int current_players_;
    int initial_size_;
    player** players_;
};</code></pre>
