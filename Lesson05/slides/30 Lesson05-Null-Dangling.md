---
title: Null and Dangling Pointers
template: two-column
---

A **null pointer** refers to no object:

```cpp
if (camera_ != nullptr) {
    camera_->on();
}
```

Check for null when the association is optional.

<!-- column -->

A **dangling pointer** refers to an object whose lifetime has ended. It is not necessarily null:

```cpp
Camera* camera = new Camera{};
monitor.set_camera(camera);
delete camera;
// monitor still holds a dangling pointer
```

A null check cannot detect this. Avoid use after destruction by coordinating lifetimes or clearing the association.
