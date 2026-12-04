---
title: Catching an Exception
template: two-column
---

```cpp
try {
    validate_id(input);
    const Person* person = repo.find(input);
    if (person)
        std::cout << person->name << "\n";
    else
        std::cout << "Person not found\n";
} catch (const std::invalid_argument& e) {
    std::cerr << "Invalid input: "
              << e.what() << "\n";
}
```

<!-- column -->

The handler receives the exception by `const` **reference** and reports the validation error.

The repository still uses ordinary control flow for a missing person. 


*Exception examples should be run locally: the slide browser's C++ runtime does not support catching exceptions.*
