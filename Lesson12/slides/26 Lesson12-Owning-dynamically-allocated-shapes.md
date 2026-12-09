---
title: "Owning dynamically allocated shapes"
template: two-column
---

- Now, in the last example all objects were stack allocated, so no destructor was needed
- But remember that if we have a pointer in a class, we need to consider this.
- So, in this case drawing  actually aggregates the shapes by association because it does not take responsibility for the lifecycle of the shapes.

<!-- column -->

- If we want to change this into a composition, the Drawing class must take responsibility of the lifecycle( at least deleting) of its shapes, and we must dynamically allocate the objects. And since we do not want drawing to know about the construction of each object, we must assume that the added objects are dynamically allocated.
