---
title: "Exercise 1: Die class overview"
template: two-column
---

Consider a class `Die` that represents a die in a game (for example Yatzy):

```cpp
class Die {
public:
    Die();
    void roll();
    int get_value() const;
private:
    int value_;
};
```

To produce random values, add suitable randomizer objects.

Implement these randomizer objects in dice as static members, so that all dice share the same randomizer objects.

<!-- column -->
``` cpp runnable randomizer
#include<random>
#include<iostream>  
int main(){
    std::random_device rd_;
    std::mt19937 mt_{rd_()};
    std::uniform_int_distribution<int> dist_{1, 6};
        for (size_t i = 0; i < 10; i++){
	std::cout << dist_(mt_) << " ";//generating random number from distribution
}

}
```