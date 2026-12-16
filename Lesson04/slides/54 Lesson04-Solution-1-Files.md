---
title: "Solution 1 files: Die"
template: two-column
---

`die.h`

```cpp
#pragma once
#include <random>
#include <vector>

class Die {
public:
    Die();
    void roll();
    int get_value() const;
    static std::vector<double> frequencies();
private:
    static int number_of_throws();
    int value_{1};
    static std::mt19937 mt_;
    static std::uniform_int_distribution<int> dist_;
    static std::vector<int> roll_counts_;
};
```

<!-- column -->

`die.cpp`

```cpp
#include "die.h"

std::mt19937 Die::mt_{std::random_device{}()};
std::uniform_int_distribution<int> Die::dist_{1, 6};
std::vector<int> Die::roll_counts_(6, 0);

Die::Die() { roll(); }
void Die::roll() { value_ = dist_(mt_); ++roll_counts_[value_ - 1]; }
int Die::get_value() const { return value_; }
int Die::number_of_throws() {
    int total = 0;
    for (int count : roll_counts_) 
        total += count;
    return total;
}
```
