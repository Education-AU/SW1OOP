#pragma once

#include <cmath>
#include <cstddef>
#include <iostream>
#include <ostream>
#include <sstream>
#include <string>
#include <utility>

class complex_ptr {
public:
    complex_ptr(double re = 0.0, double im = 0.0) : re_(re), im_(im) {}

    complex_ptr add_ret_copy(const complex_ptr* const inp) const {
        if (inp == nullptr) {
            return *this;
        }
        return {re_ + inp->re_, im_ + inp->im_};
    }

    complex_ptr* add_to_this(const complex_ptr* const inp) {
        if (inp != nullptr) {
            re_ += inp->re_;
            im_ += inp->im_;
        }
        return this;
    }

    void write(std::ostream* const out) const {
        if (out != nullptr) {
            *out << to_string();
        }
    }

    std::string to_string() const {
        std::ostringstream oss;
        oss << re_ << " + i" << im_;
        return oss.str();
    }

private:
    double re_;
    double im_;
};

class complex_ref {
public:
    complex_ref(double re = 0.0, double im = 0.0) : re_(re), im_(im) {}

    complex_ref add_ret_copy(const complex_ref& inp) const {
        return {re_ + inp.re_, im_ + inp.im_};
    }

    complex_ref& add_to_this(const complex_ref& inp) {
        re_ += inp.re_;
        im_ += inp.im_;
        return *this;
    }

    complex_ref& multiply(const complex_ref& inp) {
        const double re = re_ * inp.re_ - im_ * inp.im_;
        const double im = re_ * inp.im_ + im_ * inp.re_;
        re_ = re;
        im_ = im;
        return *this;
    }

    double norm() const {
        return std::sqrt(re_ * re_ + im_ * im_);
    }

    std::string to_string() const {
        std::ostringstream oss;
        oss << re_ << " + i" << im_;
        return oss.str();
    }

private:
    double re_;
    double im_;
};

class logger {
public:
    explicit logger(const std::string& file_name) : file_name_(file_name) {}

    void write(const std::string& text) {
        std::cout << file_name_ << ": " << text << '\n';
    }

private:
    std::string file_name_;
};

class signal {
public:
    signal(double amplitude, double frequency)
        : amplitude_(amplitude), frequency_(frequency) {}

    [[nodiscard]] double amplitude() const { return amplitude_; }
    [[nodiscard]] double frequency() const { return frequency_; }

    [[nodiscard]] std::string to_string() const {
        std::ostringstream oss;
        oss << "Signal(amplitude=" << amplitude_ << ", frequency=" << frequency_ << ")";
        return oss.str();
    }

private:
    double amplitude_;
    double frequency_;
};

class sensor {
public:
    sensor(const std::string& name, logger& out) : name_(name), out_(out) {}

    void detect(const signal& sig) const {
        out_.write(name_ + " detected " + sig.to_string());
    }

private:
    std::string name_;
    logger& out_;
};

inline void swap_int_ref(int& left, int& right) {
    const int tmp = left;
    left = right;
    right = tmp;
}

inline void reverse_ptr(int* values, std::size_t count) {
    if (values == nullptr || count < 2) {
        return;
    }

    std::size_t i = 0;
    std::size_t j = count - 1;
    while (i < j) {
        swap_int_ref(values[i], values[j]);
        ++i;
        --j;
    }
}
