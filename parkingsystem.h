#pragma once
#include <string>
#include <map>
#include <ctime>

class ParkingSystem {
public:
    explicit ParkingSystem(int totalSpaces);
    bool vehicleEnter(const std::string& plateNumber);
    double vehicleExit(const std::string& plateNumber);
    int getAvailableSpaces() const;

private:
    std::map<std::string, time_t> parkedVehicles;
    int totalSpaces;
    const double hourlyRate = 5.0;
};
