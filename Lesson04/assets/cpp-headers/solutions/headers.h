#pragma once

#include <random>
#include <vector>

class Die {
public:
    Die() {
        roll();
    }

    void roll() {
        value_ = dist_(mt_);
        ++roll_counts_[value_ - 1];
    }

    int get_value() const {
        return value_;
    }

    static std::vector<double> frequencies() {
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

private:
    static int number_of_throws() {
        int total = 0;
        for (int count : roll_counts_) {
            total += count;
        }
        return total;
    }

    int value_{1};
    inline static std::mt19937 mt_{std::random_device{}()};
    inline static std::uniform_int_distribution<int> dist_{1, 6};
    inline static std::vector<int> roll_counts_{0, 0, 0, 0, 0, 0};
};

inline int calculate_1(double lhs, char op, double rhs, double& out) {
    if (lhs < 0.0 || rhs < 0.0) {
        return -1;
    }
    if (op == '+') {
        out = lhs + rhs;
        return 0;
    }
    if (op == '-') {
        out = lhs - rhs;
        return 0;
    }
    if (op == '*') {
        out = lhs * rhs;
        return 0;
    }
    if (op == '/') {
        if (rhs == 0.0) {
            return -3;
        }
        out = lhs / rhs;
        return 0;
    }
    return -2;
}

inline double calculate_2(double lhs, char op, double rhs, int& error_code) {
    if (lhs < 0.0 || rhs < 0.0) {
        error_code = -1;
        return 0.0;
    }

    switch (op) {
        case '+':
            error_code = 0;
            return lhs + rhs;
        case '-':
            error_code = 0;
            return lhs - rhs;
        case '*':
            error_code = 0;
            return lhs * rhs;
        case '/':
            if (rhs == 0.0) {
                error_code = -3;
                return 0.0;
            }
            error_code = 0;
            return lhs / rhs;
        default:
            error_code = -2;
            return 0.0;
    }
}

inline void calculate_3(double lhs, char op, double rhs, double& out, int& error_code) {
    if (lhs < 0.0 || rhs < 0.0) {
        out = 0.0;
        error_code = -1;
        return;
    }

    switch (op) {
        case '+':
            out = lhs + rhs;
            error_code = 0;
            return;
        case '-':
            out = lhs - rhs;
            error_code = 0;
            return;
        case '*':
            out = lhs * rhs;
            error_code = 0;
            return;
        case '/':
            if (rhs == 0.0) {
                out = 0.0;
                error_code = -3;
                return;
            }
            out = lhs / rhs;
            error_code = 0;
            return;
        default:
            out = 0.0;
            error_code = -2;
            return;
    }
}

struct calc_result {
    int error_code;
    double value;
};

inline calc_result calculate_4(double lhs, char op, double rhs) {
    calc_result result{};

    if (lhs < 0.0 || rhs < 0.0) {
        result.error_code = -1;
        result.value = 0.0;
        return result;
    }

    switch (op) {
        case '+':
            result.value = lhs + rhs;
            result.error_code = 0;
            return result;
        case '-':
            result.value = lhs - rhs;
            result.error_code = 0;
            return result;
        case '*':
            result.value = lhs * rhs;
            result.error_code = 0;
            return result;
        case '/':
            if (rhs == 0.0) {
                result.value = 0.0;
                result.error_code = -3;
                return result;
            }
            result.value = lhs / rhs;
            result.error_code = 0;
            return result;
        default:
            result.value = 0.0;
            result.error_code = -2;
            return result;
    }
}
