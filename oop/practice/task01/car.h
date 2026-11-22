#ifndef CAR_H
#define CAR_H

#include "vehicle.h"
#include <ostream>

enum class CarType { Electric = 'E', Hybrid = 'H', Standard = 'S' };

class Car : public Vehicle {
private:
  CarType m_type;
  int m_seatCount;

public:
  Car(const char *identifier, double lengthMeters, double massKilograms,
      CarType type, int seatCount);
  CarType getType() const { return m_type; }
  void print(std::ostream &stream) const override;
};

#endif
