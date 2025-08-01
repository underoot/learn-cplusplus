#include <iostream>

struct Employee {
  int id { };
  std::string first_name {};
  std::string last_name {};
};

Employee getEmployee() {
  return { 1, "Ivan", "Petrov" };
}

int main() {
  Employee ceo { getEmployee() };

  ceo.id = 1;

  std::cout << ceo.first_name;

  return 0;
}