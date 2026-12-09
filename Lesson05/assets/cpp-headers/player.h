#pragma once

#include <string>

class player {
public:
    player(int id, const std::string& name) : id_{id}, name_{name} {}

    int get_id() const { return id_; }
    const std::string& get_name() const { return name_; }

private:
    int id_;
    std::string name_;
};
