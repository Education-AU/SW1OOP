---
title: "Inline implementation"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

The member functions can all be implemented in the class and type deduction will still work.

```cpp runnable triple
#include "headers.h"    
int main() {
    triple t_1(1, 2.3, 6.5f);
    std::cout << t_1.first() << " " << t_1.second() << " " << t_1.third() << "\n";

    t_1.first(99);
    t_1.second(99.8);
    t_1.third(99.7f);
    std::cout << t_1.first() << " " << t_1.second() << " " << t_1.third() << "\n";
    return 0;
}
```
<!-- column -->

```cpp
template <typename A, typename B, typename C>
class triple {
public:
    triple(const A& first, const B& second, const C& third)
        : first_(first), second_(second), third_(third) {}

    A first() const {return first_;}
    B second() const {return second_; }
    C third() const {return third_;}
    void first(const A& value) {first_ = value;}
    void second(const B& value) {second_ = value;}
    void third(const C& value) {third_ = value;}
private:
    A first_;
    B second_;
    C third_;
};
```
