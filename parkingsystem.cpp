#include "ParkingSystem.h"
#include <ctime>

// 确保所有实现都在这个cpp文件中
ParkingSystem::ParkingSystem(int totalSpaces)
    : totalSpaces(totalSpaces) {}

bool ParkingSystem::vehicleEnter(const std::string& plateNumber) {
    if (parkedVehicles.size() >= totalSpaces) return false;
    parkedVehicles[plateNumber] = time(nullptr);
    return true;
}

double ParkingSystem::vehicleExit(const std::string& plateNumber) {
    auto it = parkedVehicles.find(plateNumber);
    if (it == parkedVehicles.end()) return -1.0;

    double hours = difftime(time(nullptr), it->second) / 3600.0;
    parkedVehicles.erase(it);
    return hours * hourlyRate;
}

int ParkingSystem::getAvailableSpaces() const {
    return totalSpaces - parkedVehicles.size();
}
