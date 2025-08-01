#include <iostream>

class Vector {
  public:
  int x {};
  int y {};
  int z {};

  ~Vector() {
    std::cout << "Vector Destructor called\n";
  }
};

[[maybe_unused]] Vector xyz;

int main() {
  std::cout << "After inner block\n";

  return 0;
}