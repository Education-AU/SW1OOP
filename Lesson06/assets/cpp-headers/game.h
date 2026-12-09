#pragma once

#include <stdexcept>
#include <string>
#include <utility>

#include "player.h"

class game {
public:
    explicit game(int id)
        : id_(id), head_(0), array_(new player*[5]{}) {}

    game(const game& to_copy)
        : id_(to_copy.id_), head_(0), array_(new player*[5]{}) {
        try {
            for (; head_ < to_copy.head_; ++head_) {
                array_[head_] = new player(*to_copy.array_[head_]);
            }
        } catch (...) {
            for (int i = 0; i < head_; ++i) {
                delete array_[i];
            }
            delete[] array_;
            throw;
        }
    }

    game& operator=(const game& right_side) {
        if (this != &right_side) {
            game temp(right_side);
            swap(temp);
        }
        return *this;
    }

    ~game() {
        for (int i = 0; i < head_; ++i) {
            delete array_[i];
        }
        delete[] array_;
    }

    void swap(game& other) {
        using std::swap;
        swap(id_, other.id_);
        swap(head_, other.head_);
        swap(array_, other.array_);
    }

    int get_id() const { return id_; }
    int size() const { return head_; }

    void addPlayer(const std::string& handle) {
        if (head_ >= 5) {
            throw std::out_of_range("Max players reached");
        }
        array_[head_] = new player(id_generator_, handle);
        ++head_;
        ++id_generator_;
    }

    bool has_player(int index) const {
        return index >= 0 && index < head_;
    }

    player* get(int index) {
        if (!has_player(index)) {
            throw std::out_of_range("Player index out of range");
        }
        return array_[index];
    }

    const player* get(int index) const {
        if (!has_player(index)) {
            throw std::out_of_range("Player index out of range");
        }
        return array_[index];
    }

private:
    int id_;
    int head_;
    player** array_;
    inline static int id_generator_ = 1;
};
