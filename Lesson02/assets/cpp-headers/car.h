# pragma once
#include <string>
class car{
    public:
    car(const std::string& make, const std::string& model)
    : make_(make), model_(model) {}

    std::string to_string() const {
        return "Make:" + make_ + " Model:" + model_;
    }
    private:
        std::string make_;
        std::string model_;

};