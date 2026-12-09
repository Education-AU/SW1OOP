---
title: Games Before Assignment
template: two-column
showFooter: false
---

Before `g2 = g1`, the two games own separate pointer arrays and separate players.

In the diagram, `g1` has four players and `g2` has two.

What happens if the compiler-generated assignment operator copies `array_` as an address?

<!-- column -->

<img src="assets/graphics/assignment-before.png" alt="Before assignment: each game owns its own array and players" style="display:block; width:100%; max-height:460px; object-fit:contain;">
