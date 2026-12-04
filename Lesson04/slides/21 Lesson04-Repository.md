---
title: Looking Up a Person
template: two-column
---

```cpp
struct Person {
    std::string id;
    std::string name;
};

class Repository {
public:
    const Person* find(const std::string& id) const {
        for (const auto& p : people_)
            if (p.id == id) return &p;
        return nullptr;
    }
private:
    std::vector<Person> people_;
};
```

<!-- column -->

The repository returns a pointer to an existing person, or `nullptr` if no person matches.

The pointer is non-owning. It must not be used after the person is destroyed or invalidated, for example by a vector reallocation.

In this case the repository returning a null pointer is a valid way to indicate that the person was not found. The caller can check for `nullptr` and handle the case appropriately. A sort of error code is returned, but it is not an error in the sense of a program failure. It is a valid result that must be handled by the caller.
