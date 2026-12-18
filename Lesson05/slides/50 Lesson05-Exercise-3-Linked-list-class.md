---
title: "Exercise 3: linked_list class"
template: two-column
---

Target interface:

```cpp
class linked_list {
public:
    linked_list() = default;
    ~linked_list();
    void push_front(const cat &value);
    void push_back(const cat &value);
    void delete_front();
    void insert_after(const cat &, link &);
    [[nodiscard]] link *get(const int) const;
    [[nodiscard]] std::string to_string() const;

private:
    link *head = nullptr;
    int size = 0;
};

```

<!-- column -->

Member notes:

- `head : link*`.
- `size : int`, initialized to `0`.
- `head` points to the first node, or `nullptr` when the list is empty.
- `size` is redundant but intentional for efficiency.
- Keep `size` consistent whenever links are added/removed.
