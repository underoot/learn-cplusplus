#include <iostream>

int foo() { return 42; }

int main() {
  std::cout << reinterpret_cast<void *>(foo) << std::endl;

  return 0;
}