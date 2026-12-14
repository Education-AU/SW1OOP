#include <stdexcept>
#include <iostream>
#include <string>
#include <numbers>
class account {
public:
    explicit account(int acc_nr) : balance(0),account_nr_(acc_nr) {}
    void withdraw(int amount) {
        if (balance < amount) {
            throw std::invalid_argument("balance too low");
        }
        balance -= amount;
    }
    void deposit(int amount) { balance += amount; }
    int get_balance() const { return balance; }
    int get_account_number() const { return account_nr_; }
protected:
    int balance;
private:
    int account_nr_;
};

class credit_account : public account {
public:
credit_account(int acc_nr, int credit)
: account(acc_nr), credit_(credit) {}

    void withdraw(int amount) {
        if (amount > credit_ + balance) {
            throw std::invalid_argument("amount exceeds credit");
        }
        balance -= amount;
    }

private:
int credit_;
};


class savings_account : public account {
public:
    savings_account(int acc_nr, int withdrawal_limit)
        : account(acc_nr), withdrawal_limit_(withdrawal_limit) {}
    void withdraw(int amount) {
        if (amount > withdrawal_limit_) {
            throw std::invalid_argument("amount exceeds limit");
        }
        account::withdraw(amount);
    }
private:
    int withdrawal_limit_;
};


class shape {
public:
    explicit shape(int id) : id_(id) {}
    shape(const shape&) = default;
    virtual ~shape() = default;
    shape& operator=(const shape&) = default;

    virtual double area() const { return 0; }
    virtual double circumference() const { return 0; }

    virtual std::string to_string() const {
        return "Shape Id:" + std::to_string(id_)
            + " Area:" + std::to_string(area())
            + " Circumference:" + std::to_string(circumference());
    }

private:
    int id_;
};



class circle : public shape {
public:
    circle(int id, double center_x, double center_y, double radius)
        : shape(id), center_x_(center_x), center_y_(center_y), radius_(radius) {}

    double area() const override {
        return std::numbers::pi * radius_ * radius_;
    }

    double circumference() const override {
        return 2 * std::numbers::pi * radius_;
    }

    std::string to_string() const override {
        return shape::to_string()
            + " radius:" + std::to_string(radius_)
            + " Center:(" + std::to_string(center_x_)
            + "," + std::to_string(center_y_) + ")";
    }

private:
    double center_x_;
    double center_y_;
    double radius_;
};
class rectangle : public shape {
public:
    rectangle(int id, double upper_x, double upper_y,
              double height, double width)
        : shape(id),
          upper_left_x_(upper_x), upper_left_y_(upper_y),
          height_(height), width_(width) {}

    double area() const override { return height_ * width_; }
    double circumference() const override {
        return 2 * (height_ + width_);
    }

    std::string to_string() const override {
        return shape::to_string()
            + " height:" + std::to_string(height_)
            + " width:" + std::to_string(width_)
            + " Upper Left:(" + std::to_string(upper_left_x_)
            + "," + std::to_string(upper_left_y_) + ")";
    }

private:
    double upper_left_x_;
    double upper_left_y_;
    double height_;
    double width_;
};
class line : public shape {
public:
    line(int id, double point_1_x, double point_1_y,
         double point_2_x, double point_2_y)
        : shape(id),
          point_1_x_(point_1_x), point_1_y_(point_1_y),
          point_2_x_(point_2_x), point_2_y_(point_2_y) {}

    // A line has no area, so area() remains the base implementation.
    double circumference() const override {
        return std::sqrt(
            std::pow(point_1_x_ - point_2_x_, 2)
            + std::pow(point_1_y_ - point_2_y_, 2));
    }

    std::string to_string() const override {
        return shape::to_string()
            + " Point 1:(" + std::to_string(point_1_x_)
            + "," + std::to_string(point_1_y_) + ")"
            + " Point 2:(" + std::to_string(point_2_x_)
            + "," + std::to_string(point_2_y_) + ")";
    }

private:
    double point_1_x_;
    double point_1_y_;
    double point_2_x_;
    double point_2_y_;
};

class drawing : public shape {
public:
    explicit drawing(int id) : shape(id) {}

    std::string to_string() const override {
        std::string result = shape::to_string() + "\n";
        for (const shape* s : shapes_) {
            result += s->to_string() + "\n";
        }
        return result;
    }

    double area() const override {
        double sum = 0;
        for (const shape* s : shapes_) {
            sum += s->area();
        }
        return sum;
    }

    double circumference() const override {
        double sum = 0;
        for (const shape* s : shapes_) {
            sum += s->circumference();
        }
        return sum;
    }

    void add(shape* item) {
        shapes_.push_back(item);
    }

private:
    std::vector<shape*> shapes_;
};