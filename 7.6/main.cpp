#include "add.h"

#include <iostream>

[[maybe_unused]] constexpr int g_num { 42 };

int add(int, int);

int main() {
  std::cout << add(2, 3) << "\n";

  return 0;
}