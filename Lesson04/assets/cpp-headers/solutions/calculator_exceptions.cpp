#include "calculator_exceptions.h"

#include <stdexcept>

double calculate_or_throw(double lhs, char op, double rhs) {
    if (lhs < 0.0 || rhs < 0.0) {
        throw std::invalid_argument("Inputs must be non-negative");
    }

    switch (op) {
        case '+':
            return lhs + rhs;
        case '-':
            return lhs - rhs;
        case '*':
            return lhs * rhs;
        case '/':
            if (rhs == 0.0) {
                throw std::runtime_error("Division by zero");
            }
            return lhs / rhs;
        default:
            throw std::invalid_argument("Unsupported operator");
    }
}

