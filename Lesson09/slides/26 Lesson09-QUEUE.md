---
title: "Queue"
template: default
showFooter: false
---

```cpp
std::queue<Person> people;
people.push(Person(1, "John Doe"));
people.emplace(2, "Jane Doe");
people.emplace(3, "June Doe");

std::cout << people.front() << '\n'; // John Doe
people.pop();
std::cout << people.front() << '\n'; // Jane Doe
people.pop();
std::cout << people.front() << '\n'; // June Doe
```

Output:

```text
ssn: 1 Name: John Doe
ssn: 2 Name: Jane Doe
ssn: 3 Name: June Doe
```
