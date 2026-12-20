---
title: "Solution 3: Template Stack"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
template <typename T>
class Stack {
public:
    T peek() const {
        if (data_.empty())
            throw std::runtime_error("Stack is empty");
        return data_.back();
    }

    void push(T t) {
        data_.push_back(t);
    }

    void pop() {
        if (data_.empty())
            throw std::runtime_error("Stack is empty");
        data_.pop_back();
    }

private:
    std::vector<T> data_;
};
```
<!-- column -->

```cpp runnable stack test
#include "headers.h"
int main() {
    Stack<int> stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);

    std::cout << stack.peek() << "\n"; // 30
    stack.pop();
    std::cout << stack.peek() << "\n"; // 20
}
```
