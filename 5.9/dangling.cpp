#include <string>
#include <iostream>

int main() {
  std::string_view sv {};

  {
    std::string s { "Alex" };
    sv = s;
  }

  std::cout << sv << "\n";

  return 0;
}