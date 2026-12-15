---
title: "Solution 4 files (2/2): implementation"
template: two-column
---

`logger_signal_sensor.cpp`

```cpp
#include "logger_signal_sensor.h"
#include <iostream>
#include <sstream>

logger::logger(const std::string& file_name) : file_name_(file_name) {}
void logger::write(const std::string& text) {
    std::cout << file_name_ << ": " << text << '\n';
}
```

<!-- column -->

`logger_signal_sensor.cpp` (continued)

```cpp
signal::signal(double amplitude, double frequency) : amplitude_(amplitude), frequency_(frequency) {}
double signal::amplitude() const { return amplitude_; }
double signal::frequency() const { return frequency_; }
std::string signal::to_string() const {
    std::ostringstream oss;
    oss << "Signal(amplitude=" << amplitude_ << ", frequency=" << frequency_ << ")";
    return oss.str();
}

sensor::sensor(const std::string& name, logger& out) : name_(name), out_(out) {}
void sensor::detect(const signal& sig) const {
    out_.write(name_ + " detected " + sig.to_string());
}
```
