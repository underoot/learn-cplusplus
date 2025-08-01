#include <iostream>

class Sample {
  int m_member {};
  public:
    int getInt() {
      m_member = 42;
      return m_member;
    }
};

int main() {
  Sample sample {};
  int res { sample.getInt() };

  std::cout << res;
  return 0;
}