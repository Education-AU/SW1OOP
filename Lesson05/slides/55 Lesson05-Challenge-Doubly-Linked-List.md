---
title: "Challenge: Doubly linked list"
template: two-column
showHeader: false
---

Optional challenge: develop a doubly linked list based on Exercise 3.

`Link` model inspiration:

```cpp


class link {
public:
    ~link();// for test
    link(const cat &, link *next = nullptr, link *prev = nullptr);
    link *next;
    link *prev;
    cat value;
};


```

<!-- column -->

`linked_list` challenge interface:

```cpp
class linked_list {
public:
    linked_list() = default;
    linked_list(const linked_list &) = delete;
    linked_list &operator=(const linked_list &) = delete;
    ~linked_list();
    void push_front(const cat &);
    void push_back(const cat &);
    void delete_front();
    void delete_back();
    void insert_after(const cat &, int index);
    [[nodiscard]] const cat *get(int index) const;
    [[nodiscard]] std::string to_string() const;

private:
    [[nodiscard]] link *find_link(int index) const;

    link *head = nullptr;
    link *tail = nullptr;
    int size = 0;
};

```
