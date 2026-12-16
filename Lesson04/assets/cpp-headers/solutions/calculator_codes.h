#pragma once

int calculate_1(double lhs, char op, double rhs, double& out);
double calculate_2(double lhs, char op, double rhs, int& error_code);
void calculate_3(double lhs, char op, double rhs, double& out, int& error_code);

struct calc_result {
    int error_code;
    double value;
};

calc_result calculate_4(double lhs, char op, double rhs);
