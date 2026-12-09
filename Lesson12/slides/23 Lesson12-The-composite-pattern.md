---
title: "The composite pattern"
template: two-column
showFooter: false
---

There are still some issues with this pattern though.

For instance, how  should we know which of the shapes in drawing are actual drawings, because only drawings have the add method. But we will not go into this problem right now. But try to look at this implementation.

<!-- column -->

<div style="display:grid;grid-template-columns:repeat(1,minmax(0,1fr));gap:0.6rem;align-items:start;">
<img src="assets/media/l12-image34.png" alt="UML composite hierarchy showing Drawing as a Shape containing other shapes" style="display:block;width:100%;max-height:360px;object-fit:contain;object-position:top;">
</div>
