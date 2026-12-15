---
title: "Solution 4 files (1/2): header"
template: two-column
---

`logger_signal_sensor.h`

```cpp
#pragma once
#include <string>

class logger {
public:
    explicit logger(const std::string& file_name);
    void write(const std::string& text);
private:
    std::string file_name_;
};
```

<!-- column -->

`logger_signal_sensor.h` (continued)

```cpp
class signal {
public:
    signal(double amplitude, double frequency);
    double amplitude() const;
    double frequency() const;
    std::string to_string() const;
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
```
