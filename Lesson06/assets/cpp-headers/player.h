#pragma once

#include <sstream>
#include <string>

class player {
public:
    player(int id, const std::string& handle)
        : id_(id), handle_(handle) {}

    int get_id() const { return id_; }
    const std::string& get_handle() const { return handle_; }
    void set_handle(const std::string& handle) { handle_ = handle; }

    std::string to_string() const {
        std::ostringstream out;
        out << "(" << id_ << ", " << handle_ << ") at address: " << this;
        return out.str();
    }

private:
    int id_;
    std::string handle_;
};
