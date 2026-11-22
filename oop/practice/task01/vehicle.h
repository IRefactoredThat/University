#ifndef VEHICLE_H
#define VEHICLE_H

#include <ostream>
class Vehicle {
private:
  const char *m_identifier;
  double m_lengthMeters;
  double m_massKilograms;

public:
  Vehicle(const char *identifier, double lengthMeters, double massKilograms);
  virtual ~Vehicle() = default;

  double getMassCoefficient() const { return m_massKilograms / m_lengthMeters; }
  double getLength() const { return m_lengthMeters; }
  double getMass() const { return m_massKilograms; }

  friend std::ostream &operator<<(std::ostream &stream,
                                  const Vehicle &vehicle) {
    vehicle.print(stream);
    return stream;
  }
  virtual void print(std::ostream &stream) const;
};

#endif
