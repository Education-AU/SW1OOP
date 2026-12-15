#pragma once

#include <string>

class logger {
public:
    explicit logger(const std::string& file_name);

    void write(const std::string& text);

private:
    std::string file_name_;
};

class signal {
public:
    signal(double amplitude, double frequency);

    [[nodiscard]] double amplitude() const;
    [[nodiscard]] double frequency() const;
    [[nodiscard]] std::string to_string() const;

private:
    double amplitude_;
    double frequency_;
};

class sensor {
public:
    sensor(const std::string& name, logger& out);

    void detect(const signal& sig) const;

private:
    std::string name_;
    logger& out_;
};
