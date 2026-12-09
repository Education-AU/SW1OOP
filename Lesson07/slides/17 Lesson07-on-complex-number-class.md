---
title: "<< on complex_number class"
template: two-column
cppHeaders:
  - assets/cpp-headers/headers.h
---

```cpp
std::ostream& operator<<(std::ostream& os,const complex_number& complex) {
    os << complex.to_string();
    return os;
}
```

Returning the stream by reference allows output operations to be chained.

<!-- column -->
0
```cpp runnable streaming complex numbers
#include "headers.h"
#include <iostream>
int main() {
    complex_number_5 z_1(1, 2);
    complex_number_5 z_2(10, 20);
    complex_number_5 z_3 = z_1 * z_2;
    std::cout << z_1 << "*" << z_2<< "=" << z_3 << '\n';
    return 0;
}
```

Output: `1.000000+i2.000000*10.000000+i20.000000=-30.000000+i40.000000`
