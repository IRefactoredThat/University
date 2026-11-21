#ifndef GeometricShape_H
#define GeometricShape_H

class GeometricShape {
private:
  unsigned int color;
  double x, y;

protected:
  virtual double surface() const;

public:
  GeometricShape() = delete;
  GeometricShape(unsigned int color, double x, double y);

  double offsetFromOrigin() const;
  GeometricShape &translateBy(double dx, double dy);
  virtual void show() const;
  bool surfaceGreater(const GeometricShape &other) const;
};

#endif
