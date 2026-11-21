#ifndef SQUARE_H
#define SQUARE_H

#include "geometric-shape.h"

class Square : public GeometricShape {
private:
  double side;

protected:
  double surface() const override;

public:
  Square() = delete;
  Square(unsigned int color, double x, double y, double side);

  void show() const override;
};

#endif
