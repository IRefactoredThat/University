#include "car.h"
#include "vehicle.h"
#include <ostream>

Car::Car(const char *identifier, double lengthMeters, double massKilograms,
         CarType type, int seatCount)
    : Vehicle(identifier, lengthMeters, massKilograms), m_type{type},
      m_seatCount{seatCount} {}

void Car::print(std::ostream &stream) const {
  Vehicle::print(stream);
  stream << "Type: " << static_cast<char>(m_type) << " Seat count: "
         << m_seatCount << ' ';
}
