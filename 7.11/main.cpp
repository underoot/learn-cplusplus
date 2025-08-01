#include <iostream>

int generateID() {
  static int id { 0 };

  return ++id;
}

int main() {
  std::cout << generateID() << " " << generateID() << "\n";
  return 0;
}