#include <iostream>

double divide(double x, double y) {
  return x / y;
}

int main() {
  std::cout << divide(1.0, 0.0);

  return 0;
}