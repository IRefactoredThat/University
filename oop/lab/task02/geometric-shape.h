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
  GeometricShape(const GeometricShape &other);
  GeometricShape(GeometricShape &&other) noexcept;
  GeometricShape &operator=(const GeometricShape &other);
  GeometricShape &operator=(GeometricShape &&other) noexcept;

  double offsetFromOrigin() const;
  GeometricShape &translateBy(double dx, double dy);
  virtual void show() const;
  bool surfaceGreater(const GeometricShape &other) const;

  virtual ~GeometricShape();
};

#endif
