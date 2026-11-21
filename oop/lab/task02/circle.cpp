#include <iostream>

#include "circle.h"

Circle::Circle(unsigned int color, double x, double y, double radius)
    : GeometricShape(color, x, y), radius{radius} {};

double Circle::surface() const { return radius * radius * PI; }

void Circle::show() const {
  std::cout << "----------Circle------------" << '\n';
  GeometricShape::show();
  std::cout << "Radius: " << radius << '\n'
            << "----------------------------" << '\n';
}
