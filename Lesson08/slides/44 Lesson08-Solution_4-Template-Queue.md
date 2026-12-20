---
title: "Solution 4: Template Queue"
template: two-column
showFooter: false
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
template <typename T>
class Queue {
public:
    T peek() const {
        if (data_.empty())
            throw std::runtime_error("Queue is empty");
        return data_.front();
    }

    void push(T t) {
        data_.push_back(t);
    }

    void pop() {
        if (data_.empty())
            throw std::runtime_error("Queue is empty");
        data_.erase(data_.begin());
    }

private:
    std::vector<T> data_;
};
```

<!-- column -->

```cpp runnable queue test
#include "headers.h"
int main() {
    Queue<int> queue;
    queue.push(10);
    queue.push(20);
    queue.push(30);

    std::cout << queue.peek() << "\n"; // 10
    queue.pop();
    std::cout << queue.peek() << "\n"; // 20
}
```

