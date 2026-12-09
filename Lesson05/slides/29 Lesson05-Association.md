---
title: Association
template: two-column
---

An association links objects without necessarily transferring ownership. For example, a monitor may refer to a camera:

```cpp
class Monitor {
public:
    void set_camera(Camera* camera) {
        camera_ = camera;
    }

private:
    Camera* camera_ = nullptr;
};
```

<!-- column -->

`camera_` is a **non-owning** pointer in this example. The monitor does not create or delete the camera.

The owner of the camera must keep it alive while the monitor uses it, or remove the association before the camera is destroyed.
