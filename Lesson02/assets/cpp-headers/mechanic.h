
# pragma once
#include "car.h"
#include <iostream>

class mechanic {
public:
    void start_work(car* c) {
        works_on_ = c;
    }
    void stop_work() {
        works_on_ = nullptr;
    }
    void describe() const {
        if (works_on_ != nullptr)
            std::cout << works_on_->to_string();
        else
            std::cout << "Not working";
    }
private:
    car* works_on_ = nullptr;
};