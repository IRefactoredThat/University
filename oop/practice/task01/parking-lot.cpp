#include "parking-lot.h"
#include "car.h"
#include "truck.h"
#include "vehicle.h"
#include <algorithm>
#include <iostream>
#include <ostream>
ParkingLot::ParkingLot() : m_vehicles{} {}

ParkingLot::~ParkingLot() {
  for (Vehicle *vehicle : m_vehicles) {
    delete vehicle;
  }
}

void ParkingLot::addVehicle(Vehicle *vehicle) { m_vehicles.push_back(vehicle); }

void ParkingLot::print(std::ostream &stream) const {
  for (const Vehicle *vehicle : m_vehicles) {
    vehicle->print(stream);
  }
}
VehicleInfo ParkingLot::getInfo() const {
  VehicleInfo info{};
  for (const Vehicle *vehicle : m_vehicles) {
    info.TotalLength += vehicle->getLength();
    info.TotalMass += vehicle->getMass();
  }
  return info;
}

void ParkingLot::showMaxCoefficientHybrid() const {
  const Car *target = nullptr;
  for (const Vehicle *vehicle : m_vehicles) {
    const Car *car = dynamic_cast<const Car *>(vehicle);
    if (car != nullptr && car->getType() == CarType::Hybrid &&
        (target == nullptr ||
         car->getMassCoefficient() > target->getMassCoefficient())) {
      target = car;
    }
  }
  if (target != nullptr) {
    target->print(std::cout);
  }
}

int carOrder(const Car *car) {
  switch (car->getType()) {
  case CarType::Standard:
    return 2;
  case CarType::Hybrid:
    return 1;
  default:
    return 0;
  }
}

bool order(const Vehicle *first, const Vehicle *second) {
  const Truck *firstTruck = dynamic_cast<const Truck *>(first);
  const Truck *secondTruck = dynamic_cast<const Truck *>(second);

  if (firstTruck != nullptr && secondTruck != nullptr) {
    return secondTruck->getCarriageCount() > firstTruck->getCarriageCount();
  }

  if (firstTruck != nullptr) {
    return true;
  }
  if (secondTruck != nullptr) {
    return false;
  }

  const Car *firstCar = dynamic_cast<const Car *>(first);
  const Car *secondCar = dynamic_cast<const Car *>(second);
  if (firstCar == nullptr || secondCar == nullptr) {
    return firstCar != nullptr;
  }
  return carOrder(firstCar) > carOrder(secondCar);
}

void ParkingLot::reorder() {
  std::sort(m_vehicles.begin(), m_vehicles.end(), order);
}
