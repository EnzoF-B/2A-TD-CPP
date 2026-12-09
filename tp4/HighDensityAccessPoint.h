#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H

#include "AccessPoint.h"
#include <string>
#include <iostream>

class HighDensityAccessPoint : public AccessPoint {
private:
    std::string apId;
    std::string model;
    std::string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline = true;
    int maxClients;
    std::string type = "HighDensity";

public:
    HighDensityAccessPoint() = default;
    HighDensityAccessPoint(std::string _apId,
                           std::string _model,
                           std::string _building,
                           int _installationYear,
                           double _maxThroughputMbps,
                           double _coverageRadiusM,
                           bool _isOffline,
                           int _maxClients,
                           std::string _type):
                        apId(_apId),
                        model(_model),
                        building(_building),
                        installationYear(_installationYear),
                        maxThroughputMbps(_maxThroughputMbps),
                        coverageRadiusM(_coverageRadiusM),
                        isOffline(_isOffline),
                        maxClients(_maxClients),
                        type(_type) {}
    
    ~HighDensityAccessPoint() override = default;

    void setApId(const std::string& id) {apId = id;};
    void setModel(const std::string& m) {model = m;};
    void setBuilding(const std::string& b) {building = b;};
    void setInstallationYear(int iy) {installationYear = iy;};
    void setMaxThroughputMbps(double t) {maxThroughputMbps = t;};
    void setCoverageRadiusM(double cr) {coverageRadiusM = cr;};
    void setIsOffline(bool o) {isOffline = o;};
    void setMaxClients(int mc) {maxClients = mc;};

    const std::string& getApId() {return apId;};
    const std::string& getModel() {return model;};
    const std::string& getBuilding() {return building;};
    int getInstallationYear() {return installationYear;};
    double getMaxThroughputMbps() {return maxThroughputMbps;};
    double getCoverageRadiusM() {return coverageRadiusM;};
    bool getIsOffline() {return isOffline;};
    std::string getType() override {return type;};
    int getMaxClients() {return maxClients;};

    void printInfo() override;
};

#endif