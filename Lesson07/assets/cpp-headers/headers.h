#include<string>

class complex_number_no_operator {
public:
    complex_number_no_operator(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};


class complex_number {
    friend complex_number operator+(const complex_number& , const complex_number&);
public:
    complex_number(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};



class complex_number_1 {
public:
    complex_number_1(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

private:
    double x_;
    double y_;
};

class complex_number_2 {
public:
    complex_number_2(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    complex_number_2 operator+(const complex_number_2& right) const {
        return complex_number_2(x_ + right.x_, y_ + right.y_);
    }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

private:
    double x_;
    double y_;
};

class complex_number_3 {
public:
    complex_number_3(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    void operator+(const complex_number_3& right){
        x_ += right.x_;
        y_ += right.y_;
    }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

private:
    double x_;
    double y_;
};

class complex_number_4 {
public:
    complex_number_4(double x = 0, double y = 0)
        : x_(x), y_(y) {}

    complex_number_4& operator+(const complex_number_4& right){
        x_ += right.x_;
        y_ += right.y_;
        return *this;
    }

    std::string to_string() const {
        return std::to_string(x_) + "+i" + std::to_string(y_);
    }

    double get_real() const { return x_; }
    double get_imaginary() const { return y_; }

private:
    double x_;
    double y_;
};

complex_number_1 operator+(
    const complex_number_1& left,
    const complex_number_1& right) {
    return complex_number_1{
        left.get_real() + right.get_real(),
        left.get_imaginary() + right.get_imaginary()
    };
}
complex_number operator+(const complex_number& left, const complex_number& right){
      return complex_number{
              left.x_ + right.x_,
              left.y_ + right.y_
          };
}


  class complex_number_5 {
      friend complex_number_5 operator*(const complex_number_5& left,const complex_number_5& right);
  public:
      complex_number_5(double x = 0, double y = 0)
          : x_(x), y_(y) {}

      std::string to_string() const {
              return std::to_string(x_) + "+i" + std::to_string(y_);
      }

  private:
      double x_;
      double y_;
  };

complex_number_5 operator*(const complex_number_5& left,const complex_number_5& right) {
    return complex_number_5{
        left.x_ * right.x_ - left.y_ * right.y_,
        left.x_ * right.y_ + left.y_ * right.x_
    };
}
std::ostream& operator<<(std::ostream& os,const complex_number_5& complex) {
    os << complex.to_string();
    return os;
}
class int_array_only_read {
public:
    int_array_only_read(int initial_size, int re_alloc_size):
        size_(initial_size),
        head_(0),
        re_alloc_size_(re_alloc_size),
        array_(new int[initial_size]) {}
    ~int_array_only_read(){
        delete[] array_;
    }
    int_array_only_read(const int_array_only_read&)=delete;
    int_array_only_read& operator=(const int_array_only_read&)=delete;

    void push_back(int value){
        if(head_ == size_){
            int* new_array = new int[size_ + re_alloc_size_];
            for(int i = 0; i < size_; ++i){
                new_array[i] = array_[i];
            }
            delete[] array_;
            array_ = new_array;
            size_ += re_alloc_size_;
        }
        array_[head_] = value;
        ++head_;
    }
    int operator[](int i) const {
        return array_[i];
    }

private:
    int size_;
    int head_;
    int re_alloc_size_;
    int* array_;
};

class int_array {
public:
    int_array(int initial_size, int re_alloc_size):
        size_(initial_size),
        head_(0),
        re_alloc_size_(re_alloc_size),
        array_(new int[initial_size]) {}
    ~int_array(){
        delete[] array_;
    }
    int_array(const int_array&)=delete;
    int_array& operator=(const int_array&)=delete;

    void push_back(int value){
        if(head_ == size_){
            int* new_array = new int[size_ + re_alloc_size_];
            for(int i = 0; i < size_; ++i){
                new_array[i] = array_[i];
            }
            delete[] array_;
            array_ = new_array;
            size_ += re_alloc_size_;
        }
        array_[head_] = value;
        ++head_;
    }
    int operator[](int i) const {
        return array_[i];
    }

    int& operator[](int i) {
        return array_[i];
    }

private:
    int size_;
    int head_;
    int re_alloc_size_;
    int* array_;
};