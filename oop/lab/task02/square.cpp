#include <iostream>

#include "square.h"

Square::Square(unsigned int color, double x, double y, double side)
    : GeometricShape(color, x, y), side{side} {};

double Square::surface() const { return side * side; }

void Square::show() const {
  std::cout << "----------Square------------" << '\n';
  GeometricShape::show();
  std::cout << "Side: " << side << '\n'
            << "----------------------------" << '\n';
}
