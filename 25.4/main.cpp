#include <string_view>
#include <iostream>

class A {
  public:
    virtual std::string_view getName() { return "A"; }
    virtual ~A() = default;
};

class B: public A {
  public:
    std::string_view getName() override final { return "B"; }
    virtual ~B() = default;
};

int main() {
  B b {};
  [[maybe_unused]] A& a { b };

  std::cout << b.getName() << std::endl << b.A::getName();
  return 0;
}