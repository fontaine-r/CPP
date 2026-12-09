#ifndef HIGH_DENSITY_ACCESS_POINT_H
#define HIGH_DENSITY_ACCESS_POINT_H

#include "AccessPoint.h"

class HighDensityAccessPoint : public AccessPoint{
    private:
        int maxClients;
    
    public:
        HighDensityAccessPoint();
        HighDensityAccessPoint(string, string, string, int, double, double, bool, int);
        void setMaxClients(int);
        int getMaxClients();
        string getType();
        void printInfo();
};

#endif