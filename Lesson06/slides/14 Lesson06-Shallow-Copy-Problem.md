---
title: The Shallow Copy Problem
template: default
showFooter: false
---

<img src="assets/graphics/shallow-copy-problem.png" alt="Original PowerPoint figure: copying a creates b with a pointer to the same X object; destroying a deletes X, leaving b with a dangling pointer and risking double deletion" style="display:block; width:100%; max-height:520px; object-fit:contain;">

The copied pointer in `b` refers to the same `X`. After `a` deletes `X`, `b.p` is **dangling**; deleting it again is **undefined behavior**.
