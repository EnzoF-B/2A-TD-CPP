#ifndef CAMPUSNETWORK_H
#define CAMPUSNETWORK_H

#include "AccessPoint.h"
#include <string>
#include <vector>

class CampusNetwork : public AccessPoint {
protected:
    std::string name;
    static int MAX_ACCESS_POINTS;
    std::vector<AccessPoint*> accessPoints;

public:
    void listAccessPoints();
    void addAccessPoint(const AccessPoint& a);
};

#endif