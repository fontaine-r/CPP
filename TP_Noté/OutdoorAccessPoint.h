#ifndef OUTDOOR_ACCESS_POINT_H
#define OUTDOOR_ACCESS_POINT_H

#include "AccessPoint.h"

class OutdoorAccessPoint : public AccessPoint{
    private:
        int mastHeightM;
    
    public:
        OutdoorAccessPoint();
        OutdoorAccessPoint(string, string, string, int, double, double, bool, int);
        void setMastHeightM(int);
        int getMastHeightM();
        string getType();
        void printInfo();
};

#endif