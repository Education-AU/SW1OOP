---
title: "Map"
template: default
showFooter: false
---

Use `at(key)` to look up an existing mapped value without inserting anything:

```cpp
int main() {
    std::map<int, Person> people;
    people.emplace(1, Person(1, "John Doe"));
    people.emplace(2, Person(2, "Jane Doe"));
    std::cout << people.at(2) << '\n';
}
```

Output:

```text
ssn: 2 Name: Jane Doe
```
