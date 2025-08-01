#include <iostream>

int main() {
  // Try to allocate million of 4 bytes integers
  // [[maybe_unused]] int var[100000000];

  // std::nothrow allows return null point if allocation failed
  int *num { new (std::nothrow) int { 6 } };

  std::cout << *num;

  delete num;

  std::cout << *num;

  delete num;

  return 0;
}