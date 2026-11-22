#ifndef TRUCK_H
#define TRUCK_H

#include "vehicle.h"
#include <ostream>

class Truck : public Vehicle {
private:
  double m_maxCarriageMass;
  int m_carriageCount;

public:
  Truck(const char *identifier, double lengthMeters, double massKilograms,
        double maxCarriageMass, int carriageCount);

  void print(std::ostream &stream) const override;
  int getCarriageCount() const { return m_carriageCount; }
};

#endif
