#include <string>
#include <iostream>

class Employee {
  std::string m_name;
  int m_id;

  public:
    const std::string& getName() { return m_name; }
    const int& getId() { return m_id; }

    Employee(): m_id { 0 } {
      std::cout << "Normal constructor";
    };

    // Employee(const Employee&) = delete;
    Employee(const Employee&) {
      std::cout << "Copy constructor";
    }
};

int main() {
  Employee employee { Employee {} };
  std::cout << employee.getId();
  // Employee ceo { employee };
}