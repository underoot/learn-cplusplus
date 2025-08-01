#include <iostream>

class Temperature {
  int m_value;

  public:
    explicit Temperature(int value): m_value { value } {};

    const int& getValue() const {
      return m_value;
    }

    Temperature(const Temperature&) = delete;
};

void printTemperature(Temperature temp) {
  std::cout << temp.getValue();
}

int main() {
  // printTemperature(5);
  printTemperature(Temperature { 5 });
  printTemperature(static_cast<Temperature>(5));

  return 0;
}