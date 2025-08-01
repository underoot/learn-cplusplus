#include <vector>
#include <iostream>

int main() {
  std::vector<int> a = {1, 2};
  std::vector<int> b = {1, 2};
  std::cout << "Comparing vectors:" << std::endl;
  std::cout << "a < b: " << (a < b) << std::endl;
  return 0;
}
