#include <cmath>
#include <iostream>

#include "geometric-shape.h"

GeometricShape::GeometricShape(unsigned int color, double x, double y)
    : color{color}, x{x}, y{y} {}

double GeometricShape::offsetFromOrigin() const {
  return std::sqrt(x * x + y * y);
}

GeometricShape &GeometricShape::translateBy(double dx, double dy) {
  x += dx;
  y += dy;
  return *this;
}

void GeometricShape::show() const {
  std::cout << "X coordinate: " << x << '\n'
            << "Y coordinate: " << y << '\n'
            << "Red: " << ((color >> 24) & 0xFF) << '\n'
            << "Green: " << ((color >> 16) & 0xFF) << '\n'
            << "Blue: " << ((color >> 8) & 0xFF) << '\n';
}

bool GeometricShape::surfaceGreater(const GeometricShape &other) const {
  return surface() > other.surface();
}
