#include <iostream>

#include "circle.h"

Circle::Circle(unsigned int color, double x, double y, double radius)
    : GeometricShape(color, x, y), radius{radius} {};

Circle::Circle() : Circle(0, 0, 0, 0) {}

double Circle::surface() const { return radius * radius * PI; }

void Circle::show() const {
  std::cout << "Type: Circle";
  GeometricShape::show();
  std::cout << " Radius: " << radius;
}
