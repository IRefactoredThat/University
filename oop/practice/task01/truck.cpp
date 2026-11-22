#include "truck.h"
#include "vehicle.h"
#include <ostream>

Truck::Truck(const char *identifier, double lengthMeters, double massKilograms,
             double maxCarriageMass, int carriageCount)
    : Vehicle(identifier, lengthMeters, massKilograms),
      m_maxCarriageMass{maxCarriageMass}, m_carriageCount{carriageCount} {}

void Truck::print(std::ostream &stream) const {
  Vehicle::print(stream);
  stream << "Carriage mass: " << m_maxCarriageMass << " Carriage count: "
         << m_carriageCount << ' ';
}
