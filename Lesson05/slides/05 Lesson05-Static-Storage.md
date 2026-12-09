---
title: Global and Static Data
template: two-column
---

Objects with **static storage duration** exist for the duration of the program. Their values may change during execution.

```cpp
int my_global_int = 0;
const int array_size = 5;

int Game::static_game_count = 0;
```

<!-- column -->

Local variables declared `static` also have static storage duration, even though their names are local to the function:

```cpp
int next_id() {
    static int id = 0;
    return ++id;
}
```

The compiler knows the size of these objects, but dynamic initialization can occur at runtime.
