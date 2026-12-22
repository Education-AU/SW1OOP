#include <iostream>
#include <iterator>
#include <list>
#include <string>
#include <cmath>
#include <vector>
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
    Vector operator+(const Vector& other) const {
        return Vector{x + other.x, y + other.y};
    }
   Vector& operator+=(const Vector& other) {
        x += other.x;
        y += other.y;
        return *this;
    }
};

std::ostream& operator<<(std::ostream& os, const Vector& vector) {
    os << "(" << vector.x << ", " << vector.y << ")";
    return os;
}
