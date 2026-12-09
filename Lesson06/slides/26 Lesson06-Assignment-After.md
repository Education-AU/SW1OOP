---
title: Default Assignment in a Composition
template: two-column
showFooter: false
---

After default memberwise assignment, both `array_` pointers have the same value.

`g2`'s old array and its players are no longer reachable through `g2`: they leak.

Both games now appear to own the same resources. Destroying them can cause dangling pointers and double deletion.

<!-- column -->

<img src="assets/graphics/assignment-after.png" alt="After shallow assignment: both games point to the same array, while the old array and players are lost" style="display:block; width:100%; max-height:460px; object-fit:contain;">
