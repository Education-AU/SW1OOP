#include <iostream>
#include <string>
#include <cmath>
struct Person {
    int ssn;
    std::string name;
};
bool operator<(const Person& left, const Person& right) {
    return left.ssn < right.ssn;
}
bool operator==(const Person& left, const Person& right) {
    return left.ssn == right.ssn;
}

struct Vector {
    double x;
    double y;

    double norm() const {
        return std::sqrt(std::pow(x, 2) + std::pow(y, 2));
    }
};
