#include <iostream>

template <typename T>
struct Coordinates {
  T x {};
  T y {};
};

template <typename T>
std::ostream& operator<<(std::ostream& out, const Coordinates<T>& coords) {
  out << coords.x << ", " << coords.y;
  return out;
}

int main() {
  [[maybe_unused]] const Coordinates point { 1.2f, 1.3f };
  // -Wno-braced-scalar-init for Clang
  [[maybe_unused]] Coordinates<double> point2 { .x{ 1.2 }, .y{ 1.3 } };

  point2 = { .x { 1.3 }, .y { 1.4 } };

  std::cout << point2;

  return 0;
}