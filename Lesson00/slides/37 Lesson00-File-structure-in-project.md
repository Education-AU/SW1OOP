---
title: "File structure in project"
template: two-column
---

- As seen the file structure is flat by default !
- This is not feasible when several files are present.
- So, I tend to create the following simple structure at least
- include dir is  for h-files
- src dir is for cpp-files
- In order not to be forced to have include-statements of h-files being prefixed with #include “../include/myhile.h”, it is necessary to add a statement to the cmake-file

<!-- column -->
<img src="assets/media/clion-intro-s29-img1.png" alt="CLion intro slide 29 illustration" style="display:block;width:100%;max-height:360px;object-fit:contain;object-position:top;">
