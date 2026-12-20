---
title: "Exercise setup: copy memory_tracker.cpp"
template: two-column
showFooter: false
---

`memory_tracker.cpp` (part 2)

```cpp
void* operator new[](std::size_t size) {
    memory_tracker::allocationCount++;
    std::cout << "MemoryTracker: Allocating array "
              << size << " bytes\n";
    std::cout << "MemoryTracker: Allocation count is now "
              << memory_tracker::allocationCount << "\n";
    if (void* p = std::malloc(size))
        return p;
    throw std::bad_alloc{};
}
```

<!-- column -->

```cpp
void operator delete(void* pointer) noexcept {
    memory_tracker::allocationCount--;
    std::cout << "MemoryTracker: Deallocating memory\n";
    std::cout << "MemoryTracker: Allocation count is now "
              << memory_tracker::allocationCount << "\n";
    std::free(pointer);
}

void operator delete[](void* pointer) noexcept {
    memory_tracker::allocationCount--;
    std::cout << "MemoryTracker: Deallocating array memory\n";
    std::cout << "MemoryTracker: Allocation count is now "
              << memory_tracker::allocationCount << "\n";
    std::free(pointer);
}
```

