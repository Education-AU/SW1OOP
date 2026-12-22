---
title: "Exercise 4: Sound hint (Windows)"
template: default
showFooter: false
---

To play a sound on Windows, include:

```cpp
#include <Windows.h>
#include <utilapiset.h>
```

Then call:

```cpp
Beep(static_cast<unsigned int>(freq), duration_ms);
```

where `freq` is the frequency in Hz and `duration_ms` is the duration in milliseconds.

