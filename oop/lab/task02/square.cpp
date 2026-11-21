#include <iostream>

#include "square.h"

Square::Square(unsigned int color, double x, double y, double side)
    : GeometricShape(color, x, y), side{side} {};

Square::Square() : Square(0, 0, 0, 0) {}

double Square::surface() const { return side * side; }

void Square::show() const {
  std::cout << "Type: Square";
  GeometricShape::show();
  std::cout << " Side: " << side;
}
