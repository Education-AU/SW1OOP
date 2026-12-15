#pragma once

#include <string>

class complex_ref {
public:
    complex_ref(double re = 0.0, double im = 0.0);

    complex_ref add_ret_copy(const complex_ref& inp) const;
    complex_ref& add_to_this(const complex_ref& inp);
    complex_ref& multiply(const complex_ref& inp);
    double norm() const;
    std::string to_string() const;

private:
    double re_;
    double im_;
};
