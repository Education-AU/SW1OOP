#pragma once

#include <sstream>
#include <string>

class camera {
public:
    camera(int id, const std::string& location)
        : id_(id), location_(location) {}

    std::string to_string() const {
        std::ostringstream out;
        out << "Id: " << id_ << " Location: " << location_
            << " Object address: " << this;
        return out.str();
    }

private:
    int id_;
    std::string location_;
};

class monitor {
public:
    monitor(int id, camera* camera)
        : id_(id), camera_(camera) {}

    void change_camera(camera* camera) {
        camera_ = camera;
    }

    int get_id() const { return id_; }
    camera* get_camera() const { return camera_; }

    std::string to_string() const {
        std::ostringstream out;
        out << "Id: " << id_ << " Camera: "
            << (camera_ != nullptr ? camera_->to_string() : "No camera");
        return out.str();
    }

private:
    int id_;
    camera* camera_; // non-owning
};
