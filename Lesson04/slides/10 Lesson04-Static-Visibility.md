---
title: Visibility and Access
template: two-column
---

Static members can be `public` or `private`, like other class members.

```cpp runnable Access static members
#include <iostream>
class Example {
public:
    inline static int count = 0;
private:
    inline static int count_ = 0;     
};
int main(){
  std::cout<< Example::count << "\n";
  Example::count = 3;
  std::cout<< Example::count << "\n";
  // std::cout<< Example::count_ << "\n";
  return 0;
}
```


<!-- column -->


Use the class scope operator `::` to access a public static member.

Keeping a counter private prevents unrelated code from changing it directly. A static member still obeys ordinary access control.
