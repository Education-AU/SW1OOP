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

