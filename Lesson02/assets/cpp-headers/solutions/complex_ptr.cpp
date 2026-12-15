#include "complex_ptr.h"

#include <sstream>

complex_ptr::complex_ptr(double re, double im) : re_(re), im_(im) {}

complex_ptr complex_ptr::add_ret_copy(const complex_ptr* const inp) const {
    if (inp == nullptr) {
        return *this;
    }
    return {re_ + inp->re_, im_ + inp->im_};
}

complex_ptr* complex_ptr::add_to_this(const complex_ptr* const inp) {
    if (inp != nullptr) {
        re_ += inp->re_;
        im_ += inp->im_;
    }
    return this;
}

void complex_ptr::write(std::ostream* const out) const {
    if (out != nullptr) {
        *out << to_string();
    }
}

std::string complex_ptr::to_string() const {
    std::ostringstream oss;
    oss << re_ << " + i" << im_;
    return oss.str();
}
