#pragma once

#include <ostream>
#include <string>

class complex_ptr {
public:
    complex_ptr(double re = 0.0, double im = 0.0);

    complex_ptr add_ret_copy(const complex_ptr* const inp) const;
    complex_ptr* add_to_this(const complex_ptr* const inp);
    void write(std::ostream* const out) const;
    std::string to_string() const;

private:
    double re_;
    double im_;
};
