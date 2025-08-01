#include <bitset>
#include <iostream>

namespace Flags {
  enum State {
    isHappy,
    isSad,
    isBad
  };
}

int main() {
  std::bitset<3> me {};
  me.set(Flags::isHappy);
  me.set(Flags::isBad);

  // Print boolean as true/false
  std::cout << std::boolalpha;

  std::cout << "Am I happy? " << me.test(Flags::isHappy) << std::endl;
  std::cout << "Am I sad? " << me.test(Flags::isSad);

  return 0;
}