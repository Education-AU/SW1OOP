# pragma once
#include <string>
class person {
public:
    person(std::string name, int age)
        : name_(name), age_(age) {}
    void set_age(int age) { age_ = age; }
    int get_age() const { return age_; }
    std::string to_string() const {
        return name_ + ", " + std::to_string(age_);
    }
private:
    std::string name_;
    int age_;
};