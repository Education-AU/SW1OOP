---
title: Validating an Identifier
template: two-column
showFooter : false
---

```cpp
int main() {
    repository repository;repository.add(2710644171, "John Doe");
    repository.add(2710644172, "Jane Doe");repository.add(2610644172, "Jenny Doe");
    bool stop = false;
    while (!stop) {
        std::string cpr;std::cout << "Input a cpr to retrieve person or 0 to stop" << "\n";
        std::cin >> cpr;
        if (cpr == "0") {
            stop = true;
        } else {
            long long result = parse_cpr_to_long(cpr);
            if (result == -1) {
                std::cout << "The size of cpr is wrong" << "\n";
            } else if (result == -2) {
                std::cout << "The spacing symbol is not correct" << "\n";
            } else if (result == -3) {
                std::cout << "Cpr is not all numbers" << "\n";
            } else {
                const person *p = repository.getPerson(result);
                if (p == nullptr) {
                    std::cout << "Cpr does not exist" << "\n";
                } else {
                    std::cout << "Cpr name is " << p->name << "\n";
                }}}}
        return 0;
}
```

<!-- column -->
You can see that this code becomes a bit verbose, and the error codes are not very descriptive. It is easy to forget to check for errors, and it is easy to misinterpret the meaning of an error code.