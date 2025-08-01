#include <iostream>

class IntWrapper {
  public: 
    IntWrapper(int a) { _val = a; }
    operator int() { return _val; }
  private:
    int _val;
};

void print_int(int a) {
  std::cout << a;
}

int main() {
  IntWrapper val { 42 };

  print_int(val);
}