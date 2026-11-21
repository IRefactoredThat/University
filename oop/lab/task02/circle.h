#ifndef CIRCLE_H
#define CIRCLE_H

#include "geometric-shape.h"

class Circle : public GeometricShape {
private:
  double radius;

protected:
  static constexpr double PI = 3.14159265358979323846;
  double surface() const override;

public:
  Circle() = delete;
  Circle(unsigned int color, double x, double y, double radius);

  void show() const override;
};

#endif
