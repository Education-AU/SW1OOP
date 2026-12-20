#include <iostream>
#include <string>
#include <utility>
#include <map>
#include<vector>

class Person {
    friend bool operator<(const Person& left, const Person& right) {
            return left.name_ < right.name_;
        }
public:
    Person(int ssn, const std::string& name)
        : ssn_(ssn), name_(name) {}
    Person (const Person& other)
        : ssn_(other.ssn_), name_(other.name_) {
        std::cout << "Copy constructor called for " << name_ << "\n";
    }

    friend std::ostream& operator<<(std::ostream& os, const Person& person) {
        return os << "ssn: " << person.ssn_ << " Name: " << person.name_;
    }

private:
    int ssn_;
    std::string name_;
};

class Person_d {
    friend bool operator<(const Person_d& left, const Person_d& right) {
            return left.name_ < right.name_;
        }
public:
    Person_d(int ssn=0, const std::string& name="default")
        : ssn_(ssn), name_(name) {}

    friend std::ostream& operator<<(std::ostream& os, const Person_d& person) {
        return os << "ssn: " << person.ssn_ << " Name: " << person.name_;
    }

private:
    int ssn_;
    std::string name_;
};

struct cat {
    int ear_tag;
    std::string name;
    std::string address;
};