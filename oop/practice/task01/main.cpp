#include "car.h"
#include "parking-lot.h"
#include "truck.h"
#include "vehicle.h"
#include <cstdlib>
#include <iostream>

int main() {
  ParkingLot *lot = new ParkingLot{};

  lot->addVehicle(new Car("CAR-001", 4.5, 1500, CarType::Hybrid, 5));
  lot->addVehicle(new Car("CAR-002", 4.2, 1200, CarType::Electric, 4));
  lot->addVehicle(new Car("CAR-003", 4.7, 1800, CarType::Standard, 5));
  lot->addVehicle(new Car("CAR-004", 4.4, 1350, CarType::Hybrid, 5));
  lot->addVehicle(new Truck("TRK-001", 8.5, 7000, 12000, 2));
  lot->addVehicle(new Truck("TRK-002", 12.0, 9000, 18000, 3));
  lot->addVehicle(new Truck("TRK-003", 7.5, 6000, 10000, 1));
  lot->addVehicle(new Vehicle("MOT-001", 2.4, 250));

  std::cout << "Parking lot:" << '\n';
  lot->print(std::cout);
  std::cout << '\n';

  VehicleInfo info = lot->getInfo();
  std::cout << "Total length: " << info.TotalLength
            << " Total mass: " << info.TotalMass << '\n';

  std::cout << "Hybrid with max mass coefficient:" << '\n';
  lot->showMaxCoefficientHybrid();
  std::cout << '\n';

  lot->reorder();
  std::cout << "After reorder:" << '\n';
  lot->print(std::cout);
  std::cout << '\n';

  delete lot;
  return EXIT_SUCCESS;
}
