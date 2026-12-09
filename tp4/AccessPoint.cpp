#include "AccessPoint.h"
#include <iostream>
#include <string>

void AccessPoint::connect() {

    bool isOffline = getIsOffline();
    std::string apId = getApId();
    double maxThroughputMbps = getMaxThroughputMbps();

    if (isOffline) {
        std::cout << "Access point " << apId << "is offline" << std::endl;
    } else {
        std::cout << "Connecting to" << apId << "at" << maxThroughputMbps << " Mbps" << std::endl;
    }

}

void AccessPoint::printInfo() {

    std::string apId = getApId();
    std::string model = getModel();
    std::string building = getBuilding();
    int installationYear = getInstallationYear();
    double maxThroughputMbps = getMaxThroughputMbps();
    double coverageRadiusM = getCoverageRadiusM();
    bool isOffline = getIsOffline();

    std::cout << "Access point of unknown type :" << std::endl;
    std::cout << "Access point id : " << apId << std::endl;
    std::cout << "Model : " << model << std::endl;
    std::cout << "Building : " << building << std::endl;
    std::cout << "Installed in : " << installationYear << std::endl;
    std::cout << "Max throughput : " << maxThroughputMbps << " Mbps" << std::endl;
    std::cout << "Coverage Radius : " << coverageRadiusM << " m" << std::endl;
    
    if (isOffline) {
        std::cout << "This access point is offline" << std::endl;
    } else {
        std::cout << "This access point is online" << std::endl;
    }
}