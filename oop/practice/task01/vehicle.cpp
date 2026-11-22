#include "vehicle.h"
#include <ostream>

Vehicle::Vehicle(const char *identifier, double lengthMeters,
                 double massKilograms)
    : m_identifier{identifier}, m_lengthMeters{lengthMeters},
      m_massKilograms{massKilograms} {}

void Vehicle::print(std::ostream &stream) const {
  stream << "Id: " << m_identifier << " Length: " << m_lengthMeters
         << " Mass: " << m_massKilograms << ' ';
}
