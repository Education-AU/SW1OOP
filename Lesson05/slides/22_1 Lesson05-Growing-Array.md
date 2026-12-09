---
title: Growing a Dynamic Array
template: two-column
showFooter : false
---
Consider the implementation:
we now have fields to keep track of the current number of players, the current size of the array, and the growth size.

``` cpp
int current_players_; // current_players=0 in ctor
int current_size_; // current_size=initial_size in ctor
int growth_size_; // growth_size= growth_size in ctor
```

But now we should not throw an exception when the array is full, but rather grow the array by growth_size_.

So, the add method must be modified


<!-- column -->

<pre class="code-block" style="font-size: 0.8rem; line-height: 1.05;"><code>class game {
public:
    game(int id, int initial_size, int growth_size)
        : id_(id), current_players_(0),
          current_size_(initial_size),
          growth_size_(growth_size) {
        players_ = new player *[current_size_];
    }
    ~game() {
        for (int i = 0; i &lt; current_players_; i++) {
            delete players_[i];
        }
        delete[] players_;
    }
    void add_player(int id, const std::string &amp;name) {
        if (current_players_ == initial_size_) {
            throw std::out_of_range("Max players reached");
        }
        players_[current_players_++] = new player(id, name);
    }
    void print() {
        std::cout &lt;&lt; "Growth size:" &lt;&lt; growth_size_ &lt;&lt; "\n";
        std::cout &lt;&lt; "Current size:" &lt;&lt; current_size_ &lt;&lt; "\n";
        std::cout &lt;&lt; "players:" &lt;&lt; current_players_ &lt;&lt; "\n";
        for (int i = 0; i &lt; current_players_; i++) {
            std::cout &lt;&lt; "playerId:" &lt;&lt; players_[i]->get_id() &lt;&lt; "\n";
        }
    }
private:
    int id_;
    int current_players_;
    int current_size_;
    int growth_size_;
    player **players_;
};</code></pre>
