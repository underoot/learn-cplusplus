#include <iostream>

class Some {
  int _val = 0;
  public:
    Some(int val): _val(val) {}
    int operator=(int newVal) {
      return _val = newVal;
    }
};

int& max(int& a, int& b) {
  return a > b ? a : b;
}

int main() {
  int a { 5 };
  int b { 6 };

  max(a, b) = 7;

  std::cout << a << b;

  return 0;
}