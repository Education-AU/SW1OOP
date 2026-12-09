#pragma once

#include <iostream>
#include <string>
#include "player.h"

class game {
public:
    game(int id, int initial_size, int growth_size)
        : id_(id), current_players_(0),
          current_size_(initial_size),
          growth_size_(growth_size) {
        players_ = new player*[current_size_]{};
    }

    game(const game&) = delete;
    game& operator=(const game&) = delete;

    ~game() {
        for (int i = 0; i < current_players_; i++) {
            delete players_[i];
        }
        delete[] players_;
    }

    void add_player(int id, const std::string& name) {
        if (current_players_ == current_size_) {
            int new_size = current_size_ + growth_size_;
            player** larger = new player*[new_size]{};

            for (int i = 0; i < current_players_; ++i) {
                larger[i] = players_[i];
            }
            delete[] players_;
            players_ = larger;
            current_size_ = new_size;
        }

        players_[current_players_++] = new player(id, name);
    }

    void print() {
        std::cout << "Id:" << id_ << "\n";
        std::cout << "Growth size:" << growth_size_ << "\n";
        std::cout << "Current size:" << current_size_ << "\n";
        std::cout << "players:" << current_players_ << "\n";
        for (int i = 0; i < current_players_; i++) {
            std::cout << "playerId:" << players_[i]->get_id() << "\n";
        }
    }

private:
    int id_;
    int current_players_;
    int current_size_;
    int growth_size_;
    player** players_;
};
