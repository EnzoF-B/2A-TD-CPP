#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H

#include "AccessPoint.h"
#include <string>

class OutdoorAccessPoint : public AccessPoint {
private:
private:
    std::string apId;
    std::string model;
    std::string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline = true;
    int mastHeightM;
    std::string type = "Outdoor";

public:
    OutdoorAccessPoint() = default;
    OutdoorAccessPoint(std::string _apId,
                      std::string _model,
                      std::string _building,
                      int _installationYear,
                      double _maxThroughputMbps,
                      double _coverageRadiusM,
                      bool _isOffline,
                      int _mastHeightM,
                      std::string _type):
                    apId(_apId),
                    model(_model),
                    building(_building),
                    installationYear(_installationYear),
                    maxThroughputMbps(_maxThroughputMbps),
                    coverageRadiusM(_coverageRadiusM),
                    isOffline(_isOffline),
                    mastHeightM(_mastHeightM),
                    type(_type) {}
    
    ~OutdoorAccessPoint() override = default;

    void setApId(const std::string& id) {apId = id;};
    void setModel(const std::string& m) {model = m;};
    void setBuilding(const std::string& b) {building = b;};
    void setInstallationYear(int iy) {installationYear = iy;};
    void setMaxThroughputMbps(double t) {maxThroughputMbps = t;};
    void setCoverageRadiusM(double cr) {coverageRadiusM = cr;};
    void setIsOffline(bool o) {isOffline = o;};
    void setMastHeightM(int mh) {mastHeightM = mh;};

    const std::string& getApId() {return apId;};
    const std::string& getModel() {return model;};
    const std::string& getBuilding() {return building;};
    int getInstallationYear() {return installationYear;};
    double getMaxThroughputMbps() {return maxThroughputMbps;};
    double getCoverageRadiusM() {return coverageRadiusM;};
    bool getIsOffline() {return isOffline;};
    std::string getType() override {return type;};
    int getMastHeightM() {return mastHeightM;};

    void printInfo() override;
};

#endif