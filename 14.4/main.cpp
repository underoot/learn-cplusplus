#include <string>
#include <iostream>

class Employee {
  std::string name {};
  std::string surname {};

  public:
    Employee(std:: string i_name, std::string i_surname): name(i_name), surname(i_surname) {
      std::cout << "Constructor called\n";
    }

    void print() const {
      std::cout << name << " " << surname;
    }
};

int main() {
  const Employee ceo { "Ivan", "Petrov" };

  ceo.print();

  return 0;
}