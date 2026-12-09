---
title: "Random access"
template: default
showFooter: false
---

`std::vector` and `std::deque` support constant-time indexed access with `operator[]` or the bounds-checked `at()`:

```cpp
std::cout << people[0] << '\n';
std::cout << people.at(1) << '\n';
std::cout << visitors[0] << '\n';
std::cout << visitors.at(1) << '\n';
```

`std::list` has no indexed access because reaching an element requires traversing the list. Use an iterator or a range-based loop instead.

See the [Microsoft overview of STL containers](https://learn.microsoft.com/en-us/cpp/standard-library/stl-containers?view=msvc-170).
