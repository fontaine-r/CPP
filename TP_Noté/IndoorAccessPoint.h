#ifndef INDOOR_ACCESS_POINT_H
#define INDOOR_ACCESS_POINT_H

#include "AccessPoint.h"

#include <iostream>

using namespace std;

class IndoorAccessPoint : public AccessPoint{
    private:
        int roomCount;
    
    public:
        IndoorAccessPoint();
        IndoorAccessPoint(string, string, string, int, double, double, bool, int);
        void setRoomCount(int);
        int getRoomCount();
        string getType();
        void printInfo();
};

#endif