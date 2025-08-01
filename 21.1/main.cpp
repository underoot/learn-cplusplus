#include <iostream>

template <typename T>
struct Vector {
  T x;
  T y;

  Vector operator+(const Vector& other) const {
    return Vector{x + other.x, y + other.y};
  }
};

template <typename T>
std::ostream& operator<<(std::ostream& out, const Vector<T> vector) {
  out << vector.x << ", " << vector.y;
  return out;
}

int main() {
  Vector<double> p1 { 2.3, 4.5 };
  Vector<double> p2 { 4.5, 1.3 };

  std::cout << p1 + p2;

  return 0;
}