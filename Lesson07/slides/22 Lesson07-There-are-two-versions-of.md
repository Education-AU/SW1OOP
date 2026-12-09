---
title: "There are two versions of []"
template: two-column
---

- Read-version of operator []
  - The read-version returns a copy of an object based on the index
- Write-version of operator []
  - The write-version returns a reference to an object based on the index

<!-- column -->

#### Read-version of operator []

```cpp
int int_array::operator[](int) const;
    

```


#### Write-version of operator []
```cpp
int& int_array::operator[](int i);
```

Notice the difference in the return type. The read-version returns a copy of an int, while the write-version returns a reference to an int. 

This allows the write-version to be used on the left side of an assignment statement, while the read-version cannot because it returns a prvalue.
