---
title: "A Drawing is a Shape"
template: two-column
showFooter: false
---

- To experience the full effect of the polymorphism, imagine that we have a container of shapes say a class called drawing.
- We imagine that this is a collection of shapes.  Area
- and circumference of the drawing is defined as the  sum of
- areas and circumferences and the to string is
- somehow the concatenation of the individual shapes to-string results.
- But a drawing might consist of several sub-drawings?
- So why not make drawing into a shape?

<!-- column -->

<div style="display:grid;grid-template-columns:repeat(1,minmax(0,1fr));gap:0.6rem;align-items:start;">
<img src="assets/media/l12-image33.png" alt="UML class diagram for Drawing, a Shape containing a collection of Shape pointers" style="display:block;width:100%;max-height:360px;object-fit:contain;object-position:top;">
</div>
