---
title: "Solution 1 files: complex_ptr"
template: two-column
showFooter : false
---

`complex_ptr.h`

```cpp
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
```

<!-- column -->

`complex_ptr.cpp`

```cpp
#include "complex_ptr.h"
#include <sstream>

complex_ptr::complex_ptr(double re, double im) : re_(re), im_(im) {}
complex_ptr complex_ptr::add_ret_copy(const complex_ptr* const inp) const {
    if (inp == nullptr) return *this;
    return {re_ + inp->re_, im_ + inp->im_};
}
complex_ptr* complex_ptr::add_to_this(const complex_ptr* const inp) {
    if (inp != nullptr) { re_ += inp->re_; im_ += inp->im_; }
    return this;
}
void complex_ptr::write(std::ostream* const out) const { 
    if (out) *out << to_string();
}
std::string complex_ptr::to_string() const {
    std::ostringstream oss; 
    oss << re_ << " + i" << im_; 
    return oss.str();
}
```
