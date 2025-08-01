#include <iostream>

int main() {
  std::size_t size {};
  std::cin >> size;

  int *array { new int[size] };

  // array[0] = 1;

  std::cout << array[5];

  std::cin >> size;

  delete[] array;

  return 0;
}