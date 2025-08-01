#include <iostream>

int main() {
  [[maybe_unused]] const int x { 2'147'483'645 + 2 };
  const char *chars = static_cast<const char *>("Hello, world");

  std::cout << chars << "\n";
}