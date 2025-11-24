#include <iostream>
#include "calculator.h"

int main() {
  Calculator calc;

  std::cout << "Test 1: 5 + 12 = " << calc.Add(5, 12) << std::endl;
  std::cout << "Test 2: 34 - 3 = " << calc.Sub(34, 3) << std::endl;

  return 0;
}
