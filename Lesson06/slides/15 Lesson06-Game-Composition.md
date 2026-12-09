---
title: Copying a Game with Owned Players
template: two-column
showFooter: false
---

The game owns a dynamically allocated array of five player pointers and up to five player objects.

`head_` counts the players. The array's `{}` initializes every pointer slot to `nullptr`.

The destructor deletes each player and then deletes the pointer array.

<!-- column -->

```cpp
class game {
public:
    explicit game(int id)
        : id_(id), head_(0),
          array_(new player*[5]{}){}
    ~game() {
        for (int i = 0; i < head_; ++i)
            delete array_[i];
        delete[] array_;
    }
    // Other operations follow.
private:
    int id_;
    int head_;
    player** array_;
    inline static int id_generator_ = 1;
};
```
