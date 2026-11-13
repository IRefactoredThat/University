#include "paragraph.h"
#include "string.h"
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <stdexcept>

int main() {
  std::filesystem::path path =
      std::filesystem::path(__FILE__).parent_path() / "sample_paragraphs.txt";
  std::cout << path;
  std::ifstream file(path);
  if (!file.good()) {
    std::invalid_argument("File on path not found");
  }

  Paragraph *paragraph = new Paragraph{};
  String *str = new String{};
  String *result = new String{};
  while (file >> *str) {
    *result = *result + *str;

    std::cout << "----------------------------\n";
    std::cout << str->firstToUpper();
    std::cout << str->toUpper();
    std::cout << str->padRight(20, 'b');
    std::cout << "-----------------------------\n";

    paragraph->append(*str);
  }

  delete str;
  file.close();
  std::cout << "Concated result:" << '\n';
  std::cout << *result;
  delete result;
  std::cout << "Paragraph:" << '\n';
  std::cout << *paragraph;
  delete paragraph;

  String *first = new String{};
  std::cin >> *first;
  String *second = new String{"ana"};

  int pos{first->getSubstringPos(*second)};
  if (pos != -1) {
    std::cout << "Has substring 'ana' found at " << pos << '.' << '\n';
  } else {
    std::cout << "Substring 'ana' not found." << '\n';
  }

  String *third = new String("testObj");
  std::cout << *third;
  std::cout << " has length " << third->getLength() << "." << '\n';

  String *empty = new String{};
  std::cout << "Empty is empty: " << std::boolalpha << (empty->getLength() == 0)
            << ".";
  delete first;
  delete second;
  delete third;
  delete empty;
  return EXIT_SUCCESS;
}
