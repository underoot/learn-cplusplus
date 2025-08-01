#include <iostream>

int print_int(int val) {
  std::cout << val;
}

template <typename T>
int print_int(T val) = delete;

int main() {
  print_int(2);
  print_int('a');
  return 0;
}