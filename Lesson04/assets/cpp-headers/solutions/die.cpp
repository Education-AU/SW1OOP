#include "die.h"

std::mt19937 Die::mt_{std::random_device{}()};
std::uniform_int_distribution<int> Die::dist_{1, 6};
std::vector<int> Die::roll_counts_(6, 0);

Die::Die() {
    roll();
}

void Die::roll() {
    value_ = dist_(mt_);
    ++roll_counts_[value_ - 1];
}

int Die::get_value() const {
    return value_;
}

std::vector<double> Die::frequencies() {
    std::vector<double> out(6, 0.0);
    const int total = number_of_throws();
    if (total == 0) {
        return out;
    }

    for (int i = 0; i < 6; ++i) {
        out[i] = static_cast<double>(roll_counts_[i]) / total;
    }
    return out;
}

int Die::number_of_throws() {
    int total = 0;
    for (int count : roll_counts_) {
        total += count;
    }
    return total;
}
