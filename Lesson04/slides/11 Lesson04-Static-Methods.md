---
title: Static Member Functions
template: two-column
---

```cpp runnable Static member functions
#include<iostream>
class Game {
public:
    static int next_id() {
        return next_id_++;
    }
    static void reset_id() {
        next_id_=1;
    }
private:
    inline static int next_id_ = 1;
};
int main(){
    std::cout<< Game::next_id() << "\n";
    std::cout<< Game::next_id() << "\n";
    std::cout<< Game::next_id() << "\n";
    Game::reset_id();
    std::cout<< Game::next_id() << "\n";
}

```

<!-- column -->

A static member function can be called without a `Game` object.

It has no `this` pointer and cannot directly access non-static members. It can access them through an appropriate object.
