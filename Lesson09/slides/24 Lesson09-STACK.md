---
title: "Stack"
template: default
showFooter: false
---

```cpp
std::stack<Person> people;
people.push(Person(1, "John Doe"));
people.emplace(2, "Jane Doe");
people.emplace(3, "June Doe");

std::cout << people.top() << '\n'; // June Doe
people.pop();
std::cout << people.top() << '\n'; // Jane Doe
people.pop();
std::cout << people.top() << '\n'; // John Doe
```

Output:

```text
ssn: 3 Name: June Doe
ssn: 2 Name: Jane Doe
ssn: 1 Name: John Doe
```
