#include <iostream>

class Something {
  int m_int {};

  public:
    Something(int value): m_int { value } {};

    const int& getValue() { return m_int; }
};

int main() {
  Something s { 4 };

  std::cout << Something::getValue(&s);
  return 0;
}