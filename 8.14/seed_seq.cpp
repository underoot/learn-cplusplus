#include <iostream>
#include <random>

int main() {
  std::random_device rd{};
  std::seed_seq ss{ rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd() };
  std::mt19937 mt { ss };

  std::uniform_int_distribution die6 { 1, 6 };

  for (int count{ 1 }; count < 40; ++count) {
    std::cout << die6(mt) << "\t";

    if (count % 10 == 0) {
      std::cout << "\n";
    }
  }

  return 0;
}