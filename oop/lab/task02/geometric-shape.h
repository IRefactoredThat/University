#ifndef GeometricShape_H
#define GeometricShape_H

#include <iostream>

class GeometricShape {
private:
  unsigned int color;
  double x, y;

protected:
  virtual double surface() const = 0;

public:
  GeometricShape() = delete;
  GeometricShape(unsigned int color, double x, double y);

  double offsetFromOrigin() const;
  GeometricShape &translateBy(double dx, double dy);
  virtual void show() const;
  void showExtra() const {
    std::cout << " Surface: " << surface()
              << " Origin offset: " << offsetFromOrigin();
  }
  bool surfaceGreater(const GeometricShape &other) const;
};

#endif
