# pragma once
#include <string>
#include <iostream>
#include <cstddef>
#include <sstream>
#include <stdexcept>
#include <vector>
int max(const int* p, size_t size) {
    const int* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}

double max(const double* p, size_t size) {
    const double* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}

char max(const char* p, size_t size) {
    const char* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}

std::string max(const std::string* p, size_t size) {
    const std::string* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}
template <typename T>
T max(const T* p, size_t size) {
    const T* largest = p;
    for (size_t i = 0; i < size; ++i) {
        if (*(p + i) > *largest) {
            largest = p + i;
        }
    }
    return *largest;
}
template <typename T>
T getDefaultValue() {
    return T{};
}
template <class T>
T sum(const T* p, size_t size, T initial) {
    for (size_t i = 0; i < size; ++i) {
        initial = initial + p[i];
    }
    return initial;
}

template <typename T>
std::vector<T> bubble_sort(std::vector<T> v) {
    if (v.empty()) {
        return v;
    }
    for (size_t i = 0; i + 1 < v.size(); ++i) {
        for (size_t j = v.size() - 1; j > i; --j) {
            if (v[j]<v[j - 1]) {
                T temp = v[j - 1];
                v[j - 1] = v[j];
                v[j] = temp;
            }
        }
    }
    return v;
}

class Person {
public:
    Person(const std::string& name, int age)
        : name_(name), age_(age) {}

    bool operator<(const Person& right) const {
        return age_ < right.age_;
    }

    std::string to_string() const {
        return name_ + " (" + std::to_string(age_) + ")";
    }

private:
    std::string name_;
    int age_;
};

std::ostream& operator<<(std::ostream& os, const Person& person) {
    os << person.to_string();
    return os;
}

template <typename T>
class Stack {
public:
    T peek() const {
        if (data_.empty())
            throw std::runtime_error("Stack is empty");
        return data_.back();
    }

    void push(T t) {
        data_.push_back(t);
    }

    void pop() {
        if (data_.empty())
            throw std::runtime_error("Stack is empty");
        data_.pop_back();
    }

private:
    std::vector<T> data_;
};

template <typename T>
class Queue {
public:
    T peek() const {
        if (data_.empty())
            throw std::runtime_error("Queue is empty");
        return data_.front();
    }

    void push(T t) {
        data_.push_back(t);
    }

    void pop() {
        if (data_.empty())
            throw std::runtime_error("Queue is empty");
        data_.erase(data_.begin());
    }

private:
    std::vector<T> data_;
};

class vector {
friend vector operator+(const vector& lhs, const vector& rhs);
public:
    vector(const double& x=0, const double& y=0) : x_(x), y_(y) {}

    std::string to_string() const {
        return "X:" + std::to_string(x_) + " Y:" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};



vector operator+(const vector& lhs, const vector& rhs) {
        return vector(lhs.x_ + rhs.x_, lhs.y_ + rhs.y_);
}

std::ostream& operator<<(std::ostream& os, const vector& v) {
    os << v.to_string();
    return os;
}

class wire_resistor {
public:
    wire_resistor(double resistivity, double length, double area)
        : resistivity_(resistivity), length_(length), cross_section_area_(area) {
        if (cross_section_area_ < 0.000001) {
            throw std::invalid_argument("area too small");
        }
    }

    double resistance() const {
        return resistivity_ * length_ / cross_section_area_;
    }

private:
    double resistivity_;
    double length_;
    double cross_section_area_;
};

class wire_resistor_1 {
public:
    wire_resistor_1(double resistivity, double length, double area)
        : resistivity_(resistivity), length_(length), cross_section_area_(area) {
        if (cross_section_area_ < 0.000001) {
            throw std::invalid_argument("area too small");
        }
    }

    double resistance() const {
        return resistivity_ * length_ / cross_section_area_;
    }

private:
    double resistivity_;
    double length_;
    double cross_section_area_;
};

bool operator>(const wire_resistor_1& left, const wire_resistor_1& right) {
    return left.resistance() > right.resistance();
}


template <typename T>
class dyn_array {
public:
    dyn_array(int initial_size, int re_alloc_size);
    ~dyn_array();
    void push_back(T value);
    [[nodiscard]] std::string to_string() const;

    [[nodiscard]] int get_size() const {
        return head_;
    }

    [[nodiscard]] int get_array_size() const {
        return size_;
    }

private:
    int size_;
    int head_;
    int re_alloc_size_;
    T* array_;
};
template <typename T>
dyn_array<T>::dyn_array(int initial_size, int re_alloc_size)
    : size_(initial_size), head_(0), re_alloc_size_(re_alloc_size) {
    array_ = new T[size_]{};
}


template <typename T>
void dyn_array<T>::push_back(T value) {
    if (head_ == size_) {
        T* ptr = new T[size_ + re_alloc_size_]{};
        for (auto i = 0; i < size_; ++i) {
            ptr[i] = array_[i];
        }
        size_ += re_alloc_size_;
        delete[] array_;
        array_ = ptr;
    }
    array_[head_++] = value;
}

template <typename T>
dyn_array<T>::~dyn_array() {
    delete[] array_;
}
template <typename T>
std::string dyn_array<T>::to_string() const {
    std::stringstream res;
    res << "Head: " << head_ << "\n";
    res << "Size: " << size_ << "\n";
    res << "ReAllocSize: " << re_alloc_size_ << "\n";

    for (auto i = 0; i < size_; ++i) {
        res << array_[i] << "\n";
    }
    return res.str();
}
template <typename A, typename B, typename C>
class triple {
public:
    triple(const A& first, const B& second, const C& third)
        : first_(first), second_(second), third_(third) {}

    A first() const {return first_;}

    B second() const {return second_; }

    C third() const {return third_;}

    void first(const A& value) {first_ = value;}

    void second(const B& value) {second_ = value;}

    void third(const C& value) {third_ = value;}
private:
    A first_;
    B second_;
    C third_;
};