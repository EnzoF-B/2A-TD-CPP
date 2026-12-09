#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H

#include <string>

class AccessPoint {
protected:
    std::string apId;
    std::string model;
    std::string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline = true;
    std::string type;

public:
    AccessPoint() = default;
    AccessPoint(std::string _apId,
                std::string _model,
                std::string _building,
                int _installationYear,
                double _maxThroughputMbps,
                double _coverageRadiusM,
                bool _isOffline) :
            apId(_apId),
            model(_model),
            building(_building),
            installationYear(_installationYear),
            maxThroughputMbps(_maxThroughputMbps),
            coverageRadiusM(_coverageRadiusM),
            isOffline(_isOffline) {}

    AccessPoint(const AccessPoint& a): apId(getApId()),
                                       model(getModel()),
                                       building(getBuilding()),
                                       installationYear(getInstallationYear()),
                                       maxThroughputMbps(getMaxThroughputMbps()),
                                       coverageRadiusM(getCoverageRadiusM()),
                                       isOffline(getIsOffline()) {}

    virtual ~AccessPoint() = default;
    
    void setApId(const std::string& id) {apId = id;};
    void setModel(const std::string& m) {model = m;};
    void setBuilding(const std::string& b) {building = b;};
    void setInstallationYear(int iy) {installationYear = iy;};
    void setMaxThroughputMbps(double t) {maxThroughputMbps = t;};
    void setCoverageRadiusM(double cr) {coverageRadiusM = cr;};
    void setIsOffline(bool o) {isOffline = o;};

    const std::string& getApId() {return apId;};
    const std::string& getModel() {return model;};
    const std::string& getBuilding() {return building;};
    int getInstallationYear() {return installationYear;};
    double getMaxThroughputMbps() {return maxThroughputMbps;};
    double getCoverageRadiusM() {return coverageRadiusM;};
    bool getIsOffline() {return isOffline;};

    void connect();
    virtual std::string getType() {return type;};
    virtual void printInfo();
};

#endif