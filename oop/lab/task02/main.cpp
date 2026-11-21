#include <algorithm>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <random>

#include "circle.h"
#include "square.h"

int main() {
  Square *squares = new Square[2018]{};
  Circle *circles = new Circle[2018]{};

  std::mt19937 gen(12345);
  std::uniform_int_distribution<unsigned int> byte(0, 255);
  std::uniform_real_distribution<double> coordinate(-12.8, 12.8);

  for (int i = 0; i < 2018; ++i) {
    int color = (byte(gen) << 24) | (byte(gen) << 16) | (byte(gen) << 8) | 0xFF;
    squares[i] = Square(color, byte(gen), byte(gen), std::max(byte(gen), 1u));
    squares[i].translateBy(coordinate(gen), coordinate(gen));
  }

  for (int i = 0; i < 2018; ++i) {
    int color = (byte(gen) << 24) | (byte(gen) << 16) | (byte(gen) << 8) | 0xFF;
    circles[i] = Circle(color, byte(gen), byte(gen), std::max(byte(gen), 1u));
    circles[i].translateBy(coordinate(gen), coordinate(gen));
  }

  std::sort(squares, squares + 2018,
            [&](const Square &a, const Square &b) -> bool {
              return b.surfaceGreater(a);
            });
  std::sort(circles, circles + 2018,
            [&](const Circle &a, const Circle &b) -> bool {
              return b.surfaceGreater(a);
            });

  std::ofstream out(
      std::filesystem::absolute(std::filesystem::path(__FILE__)).parent_path() /
      "data.txt");
  std::streambuf *old = std::cout.rdbuf(out.rdbuf());

  std::for_each_n(squares, 2018, [&](const Square &square) -> void {
    square.show();
    square.showExtra();
    std::cout << '\n';
  });

  std::for_each_n(circles, 2018, [&](const Circle &circle) -> void {
    circle.show();
    circle.showExtra();
    std::cout << '\n';
  });

  std::cout.rdbuf(old);
  delete[] squares;
  delete[] circles;
  return EXIT_SUCCESS;
}
