---
title: "Map"
template: default
showFooter: false
---

If a key is absent, `map.at(key)` throws `std::out_of_range`:

```cpp
int main() {
    std::map<int, Person> people;
    people.emplace(1, Person(1, "John Doe"));
    people.emplace(2, Person(2, "Jane Doe"));
    std::cout << people.at(2) << '\n';
    try {
        std::cout << people.at(3) << '\n';
    } catch (const std::out_of_range& error) {
        std::cout << "Exception: " << error.what();
    }
}
```

The example output is:

```text
ssn: 2 Name: Jane Doe
Exception: map::at
```

The exact text returned by `what()` is implementation-dependent.
