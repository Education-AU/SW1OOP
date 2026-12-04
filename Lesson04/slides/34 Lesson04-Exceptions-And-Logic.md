---
title: Exceptions and Ordinary Logic
template: two-column
showFooter : false
---
Parsing can fail because input is invalid or outside the target range. A handler can report the problem where communication with the user is possible.

```cpp
try {
    int value = std::stoi(input);
} catch (const std::invalid_argument& e) {
    std::cerr << "Not a number: " << e.what();
} catch (const std::out_of_range& e) {
    std::cerr << "Number too large: " << e.what();
}
```
It is important to notice that the error cannot be handled immediately where it occurs. The exception is thrown for that reason. 

Therefore, ordinary logic cannot handle this situation. It can be used to handle the error, but it is not possible to continue the operation that failed.
<!-- column -->
Very importantly, exceptions are not a replacement for ordinary logic. They are a mechanism to handle situations that cannot be handled with ordinary logic.

```cpp
    while (int value=100; value >= 0) {
        value--;
        std::cout << value;
    }
    std::cout<<"done"
} 
```

```cpp
try {
    while (true) {
        int value = 100;
        std::cout << value;
        if (value == 0)
            throw std::runtime_error("done");
        std::cout << value;
    }
}
catch (const std::runtime_error& e) {
    std::cout << e.what();
}       
```
