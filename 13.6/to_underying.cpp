#include <utility>
#include <iostream>

enum class Color {
  red,
  green,
  blue
};

int main() {
  Color color { Color::green };
  [[maybe_unused]] Color color2 { 2 };

  std::cout << static_cast<int>(color);
  std::cout << std::to_underlying(color); // >=C++23

  return 0;
}