#ifndef PARKING_LOT_H
#define PARKING_LOT_H

#include "vehicle.h"
#include <ostream>
#include <vector>

struct VehicleInfo {
public:
  double TotalMass, TotalLength;
};

class ParkingLot {
private:
  std::vector<Vehicle *> m_vehicles;

public:
  ParkingLot();
  ParkingLot(const ParkingLot &) = delete;
  ParkingLot &operator=(const ParkingLot &) = delete;
  void print(std::ostream &stream) const;
  void addVehicle(Vehicle *vehicle);
  VehicleInfo getInfo() const;
  void showMaxCoefficientHybrid() const;
  void reorder();
  ~ParkingLot();
};

#endif
