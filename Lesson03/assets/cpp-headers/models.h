#pragma once

#include <sstream>
#include <string>
#include <vector>

struct Car {
    std::string make;
    std::string model;
    int year;
    std::string to_string() const {
        std::ostringstream out;
        out << make << " " << model << " (" << year << ")"
            << " @" << static_cast<const void*>(this);
        return out.str();
    }
};

struct Owner {
    std::string name;
    std::vector<Car> cars;
    std::string to_string() const {
        std::string result{name + " owns: \n"};
        for (const auto& car : cars) {
            result += car.to_string() + ", ";
        }
        return result;
    }
};

struct Mechanic {
    std::string name;
    Car* works_on{};// defaults to nullptr

    void start_work(Car* car) {
        works_on = car;
    }
    void stop_work() {
        works_on = nullptr;
    }
    std::string to_string() const {
        std::string result{name + " works on: \n"};
        if (works_on) {
            result += works_on->to_string();
        } else {
            result += "no car";
        }
        return result;
    }
};