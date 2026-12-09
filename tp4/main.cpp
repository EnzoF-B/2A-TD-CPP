#include "AccessPoint.h"
#include "IndoorAccessPoint.h"
#include "OutdoorAccessPoint.h"
#include "HighDensityAccessPoint.h"
#include <string>
#include <iostream>

int main() {

    IndoorAccessPoint ia = IndoorAccessPoint("ap-001","AIR-600","Lumiere - etage 1",2020,900,10,true,2,"Indoor");
    ia.printInfo();
    return 0;
}