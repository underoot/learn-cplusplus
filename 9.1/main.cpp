#include <cassert>
#include <cstdlib>
#include <iostream>

bool isLowerVowel(char c) {
  switch (c) {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
      return true;
    default:
      return false;
  }
}

int testVowel() {
  #ifdef NDEBUG
    std::cerr << "Tests run with NDEBUG defined (asserts compiled out)";
    std::abort;
  #endif

  assert(isLowerVowel('a'));
  assert(isLowerVowel('e'));
  assert(isLowerVowel('i'));
  assert(isLowerVowel('o'));
  assert(isLowerVowel('u'));
  assert(!isLowerVowel('b'));

  return 0;
}

int main() {
  testVowel();

  std::cout << "All tests succeeded\n";

  return 0;
}