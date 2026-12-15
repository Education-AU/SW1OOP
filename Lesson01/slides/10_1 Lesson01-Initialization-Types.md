---
title: Constructor choice
template: default
---
Parentheses and braces **can** select different constructors, so choose deliberately.

``` cpp runnable constructor choice
#include <iostream>
#include  <initializer_list>  
class Example {
public:
    Example(int x, int y) {
        std::cout << "Two integers\n";
    }

    Example(std::initializer_list<int> values) {
        std::cout << "Initializer list\n";
    }
};
int main(){
Example a(10, 20);  // Two integers
Example b{10, 20};  // Initializer list
}
```