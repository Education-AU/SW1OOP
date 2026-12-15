#include "complex_ref.h"

#include <cmath>
#include <sstream>

complex_ref::complex_ref(double re, double im) : re_(re), im_(im) {}

complex_ref complex_ref::add_ret_copy(const complex_ref& inp) const {
    return {re_ + inp.re_, im_ + inp.im_};
}

complex_ref& complex_ref::add_to_this(const complex_ref& inp) {
    re_ += inp.re_;
    im_ += inp.im_;
    return *this;
}

complex_ref& complex_ref::multiply(const complex_ref& inp) {
    const double re = re_ * inp.re_ - im_ * inp.im_;
    const double im = re_ * inp.im_ + im_ * inp.re_;
    re_ = re;
    im_ = im;
    return *this;
}

double complex_ref::norm() const {
    return std::sqrt(re_ * re_ + im_ * im_);
}

std::string complex_ref::to_string() const {
    std::ostringstream oss;
    oss << re_ << " + i" << im_;
    return oss.str();
}
