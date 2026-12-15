---
title: "Change H file template"
template: two-column
---

When generating a h-file the Clion, template it is using is somewhat old syntax
``` cpp
#ifndef ${INCLUDE_GUARD}
- #define ${INCLUDE_GUARD}
- // ...
- #endif // ${INCLUDE_GUARD}
```

You can change this to use `#pragma` once by
 
<!-- column -->

<img src="assets/media/clion-intro-s41-img1.png" alt="CLion intro slide 41 illustration" style="display:block;width:100%;max-height:360px;object-fit:contain;object-position:top;">
