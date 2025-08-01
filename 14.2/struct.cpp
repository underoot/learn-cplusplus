#include <iostream>

template <typename T>
struct Coords {
  T x {};
  T y {};

  T dot(T s_x, T s_y) {
    return s_x * x + s_y * y;
  }
};

int main() {
  std::cout << (Coords { 1.0, 1.0 }).dot(-1.0, 1.0);
}