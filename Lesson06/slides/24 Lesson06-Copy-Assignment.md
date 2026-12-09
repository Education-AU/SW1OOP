---
title: Life - Copy Assignment
template: two-column
---

```cpp
game g1{1};
game g2{2};

g2 = g1;
```

Both games already exist. Copy assignment changes `g2` to have the value of `g1`.

<!-- column -->

```cpp
camera kitchen{17, "Kitchen"};
camera garage{18, "Garage"};
monitor m1{1, &kitchen};
monitor m2{2, &garage};

m2 = m1;
```

The right behavior depends on what the class owns and what its copy is meant to represent.
