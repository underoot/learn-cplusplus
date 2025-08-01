#include <iostream>

int main() {
  [[maybe_unused]] int a;
  int x { a = 5 };

  std::cout << x;
  return 0;
}