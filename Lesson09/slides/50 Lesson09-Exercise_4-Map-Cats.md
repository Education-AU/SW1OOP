---
title: "Exercise 4"
template: two-column
showFooter: false
---


Tasks:

1. Choose a container appropriate for key-value pairs. keys are `ear_tag` and values are `cat` structs.
2. insert three cats with ear tags `1`, `2`, and `3` and names `"Fluffy"`, `"Mittens"`, and `"Whiskers"` and addresses `"123 Cat St."`, `"456 Feline Ave."`, and `"789 Purr Blvd."`.
3. Print the cat address with key `3` using `<<` and a line shift.
4. Erase the entry with key `2`.
5. Print the cat address with key `10` using `at()` and handle the exception.
6. In the final loop, extract the cat name.

<!-- column -->

Code from the exercise graphic (extracted to text):

```cpp
struct cat {
    int ear_tag;
    std::string name;
    std::string address;
};
```

