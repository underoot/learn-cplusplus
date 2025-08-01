#include <iostream>

namespace Color {
  enum Color {
    red,
    green,
    blue
  };
}

enum Shapes {
  box,
  circle,
  triangle
};

int main() {
  Color::Color color = { Color::green };
  std::cout << color;
}