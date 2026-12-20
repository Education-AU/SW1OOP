---
title: "Exercise setup: copy memory_tracker.h"
template: two-column
showFooter: false
---

`memory_tracker.h`

```cpp
#pragma once
#include <cstddef>

class memory_tracker {
public:
    inline static int allocationCount = 0;
    memory_tracker() { allocationCount = 0; }
};

void* operator new(std::size_t size);
void operator delete(void* pointer) noexcept;
void* operator new[](std::size_t size);
void operator delete[](void* pointer) noexcept;
```

<!-- column -->

`memory_tracker.cpp` (part 1)

```cpp
#include "memory_tracker.h"
#include <cstdlib>
#include <iostream>
#include <new>

void* operator new(std::size_t size) {
    memory_tracker::allocationCount++;
    std::cout << "MemoryTracker: Allocating "
              << size << " bytes\n";
    std::cout << "MemoryTracker: Allocation count is now "
              << memory_tracker::allocationCount << "\n";
    if (void* p = std::malloc(size))
        return p;
    throw std::bad_alloc{};
}
```

