#include <cstdlib>
#include <iostream>

#include "string.h"

int main() {
  String test;
  std::cin >> test;
  std::cout << test.padRight(20, 'a');

  String first;
  std::cin >> first;
  String second{"ana"};

  int pos{first.getSubstringPos(second)};
  if (pos != -1) {
    std::cout << "Has substring 'ana' found at " << pos << '.' << '\n';
  } else {
    std::cout << "Substring 'ana' not found." << '\n';
  }

  String *third = new String("testObj");
  std::cout << *third;
  std::cout << " has length " << third->getLength() << "." << '\n';

  String empty{};
  std::cout << "Empty is empty: " << std::boolalpha << (empty.getLength() == 0)
            << ".";

  delete third;
  return EXIT_SUCCESS;
}
