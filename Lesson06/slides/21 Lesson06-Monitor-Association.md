---
title: Copying an Association
template: two-column
---

```cpp
class monitor {
public:
    monitor(int id, camera* camera)
        : id_(id), camera_(camera) {}

    void change_camera(camera* camera) {
        camera_ = camera;
    }

    camera* get_camera() const {
        return camera_;
    }

private:
    int id_;
    camera* camera_; // non-owning
};
```

<!-- column -->

The monitor does not create or delete the camera. Another object controls the camera's lifetime.

The default copy constructor copies the ID and the pointer. The two monitors then refer to the **same camera**; no camera is copied.
