#include <iostream>

int main() {
  std::size_t size_x;
  std::size_t size_y;

  std::cin >> size_x;
  std::cin >> size_y;

  int** arr { new int*[size_x] {} };

  for (std::size_t i = 0; i < size_x; i++) {
    arr[i] = new int[size_y];
  }

  arr[0][0] = 2;

  std::cout << arr[0][0];

  for (std::size_t i = 0; i < size_x; i++) {
    delete[] arr[i];
  }

  delete[] arr;

  return 0;
}