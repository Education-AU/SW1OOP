#pragma once

#include <string>
#include <vector>
#include<iostream>

class Player {
public:
    Player(int id, const std::string& handle, int rating)
        : id_{id}, handle_{handle}, rating_{rating} {}

    int id() const { return id_; }
    const std::string& handle() const { return handle_; }
    int rating() const { return rating_; }
    std::string to_string() const {
        return "Player{id=" + std::to_string(id_) + ", handle=" + handle_ + ", rating=" + std::to_string(rating_) + "}";
    }

private:
    int id_;
    std::string handle_;
    int rating_;
};


class Game_1 {
public:
    void add_player(int id, const std::string& handle, int rating) {
        players_.emplace_back(id, handle, rating);
    }
    std::string to_string() const {
        std::string result = "Game: {players=[";
        for (size_t i = 0; i < players_.size(); ++i) {
            result += players_[i].to_string();
            if (i < players_.size() - 1) {
                result += ", ";
            }
        }
        result += "]}";
        return result;
    }

    const std::vector<Player>& players() const { return players_; }

private:
    std::vector<Player> players_;
};

class Game_2 {
public:
    void add_player(const std::string& handle, int rating) {
        players_.emplace_back(id_++, handle, rating);
    }
std::string to_string() const {
        std::string result = "Game: {players=[";
        for (size_t i = 0; i < players_.size(); ++i) {
            result += players_[i].to_string();
            if (i < players_.size() - 1) {
                result += ", ";
            }
        }
        result += "]}";
        return result;
    }
    const std::vector<Player>& players() const { return players_; }

private:
    int id_{1};
    std::vector<Player> players_;
};


class Game {
public:
    void add_player(const std::string& handle, int rating) {
        players_.emplace_back(next_id_++, handle, rating);
    }
std::string to_string() const {
        std::string result = "Game: {players=[";
        for (size_t i = 0; i < players_.size(); ++i) {
            result += players_[i].to_string();
            if (i < players_.size() - 1) {
                result += ", ";
            }
        }
        result += "]}";
        return result;
    }
    const std::vector<Player>& players() const { return players_; }

private:
    inline static int next_id_ = 1;
    std::vector<Player> players_;
};
