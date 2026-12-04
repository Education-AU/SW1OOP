---
title: Expected Absence
template: two-column
---

```cpp
const Person* person = repo.find(id);

if (person == nullptr) {
    std::cout << "Person not found\n";
} else {
    std::cout << person->name << "\n";
}
```

<!-- column -->

A missing person in a lookup is often an expected outcome, not an exceptional failure.

Returning `nullptr` or an optional result makes this case explicit. Whether absence is exceptional depends on the operation's contract.
