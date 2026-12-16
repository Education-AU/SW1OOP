#include "calculator_codes.h"

int calculate_1(double lhs, char op, double rhs, double& out) {
    if (lhs < 0.0 || rhs < 0.0) {
        return -1;
    }

    switch (op) {
        case '+':
            out = lhs + rhs;
            return 0;
        case '-':
            out = lhs - rhs;
            return 0;
        case '*':
            out = lhs * rhs;
            return 0;
        case '/':
            if (rhs == 0.0) {
                return -3;
            }
            out = lhs / rhs;
            return 0;
        default:
            return -2;
    }
}

double calculate_2(double lhs, char op, double rhs, int& error_code) {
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

void calculate_3(double lhs, char op, double rhs, double& out, int& error_code) {
    if (lhs < 0.0 || rhs < 0.0) {
        error_code = -1;
        out = 0.0;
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

calc_result calculate_4(double lhs, char op, double rhs) {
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
