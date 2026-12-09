#include "AccessPoint.h"
#include "IndoorAccessPoint.h"
#include "OutdoorAccessPoint.h"
#include "HighDensityAccessPoint.h"
#include "CampusNetwork.h"

int main(){
    CampusNetwork campus("Mon campus");

    campus.addAccessPoint(new OutdoorAccessPoint);
    campus.addAccessPoint(new IndoorAccessPoint);
    campus.addAccessPoint(new HighDensityAccessPoint);
    campus.addAccessPoint(new OutdoorAccessPoint("a", "b", "c", 1, 1.5, 1.5, true, 1));
    campus.addAccessPoint(new IndoorAccessPoint("a", "b", "c", 1, 1.5, 1.5, true, 1));
    campus.addAccessPoint(new HighDensityAccessPoint("a", "b", "c", 1, 1.5, 1.5, true, 1));

    campus.listAccessPoints();

    return 0;
}