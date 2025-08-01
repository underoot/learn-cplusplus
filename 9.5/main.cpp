#include <iostream>
#include <limits>

void ignoreLine() {
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

bool clearFailedExtraction() {
  if (!std::cin) {
    if (std::cin.eof()) {
      std::exit(0);
    }

    std::cin.clear();
    ignoreLine();

    return true;
  }

  return false;
}

double getOperand() {
  double opd {0};

  while (true) {
    std::cout << "Enter a decimal number: ";
    std::cin >> opd;

    if (clearFailedExtraction()) {
      std::cout << "Oops, that input is invalid. Please try again.\n";
      continue;
    }

    ignoreLine();

    return opd;
  }

}

char getOperator() {
  char opt {};

  while (true) {
    std::cout << "Enter one of the following: *,/,-,+: ";

    std::cin >> opt;

    if (!clearFailedExtraction()) {
      ignoreLine();
    }

    switch (opt) {
      case '+':
      case '-':
      case '*':
      case '/':
        return opt;
      default:
        std::cout << "Oops, that input is invalid. Please, try again\n";
    }
  }
}

void printResult(double opd1, double opd2, char opt) {
  std::cout << "The result is ";

  switch (opt) {
    case '*': {
      std::cout << opd1 * opd2;
      break;
    }
    case '/': {
      std::cout << opd1 / opd2;
      break;
    }
    case '+': {
      std::cout << opd1 + opd2;
      break;
    }
    case '-': {
      std::cout << opd1 - opd2;
      break;
    }
  }
}

int main() {
  double opd1 { getOperand() };
  char opt { getOperator() };
  double opd2 { getOperand() };

  printResult(opd1, opd2, opt);

  return 0;
}