#ifndef CAMPUS_NETWORK_H
#define CAMPUS_NETWORK_H

#include "AccessPoint.h"

#include <iostream>
#include <vector>

using namespace std;

class CampusNetwork{
    private:
        string name;
        static int MAX_ACCESS_POINTS;
        vector<AccessPoint*> accessPoints;
    
    public:
        CampusNetwork(string);
        void listAccessPoints();
        void addAccessPoint(AccessPoint*);
        AccessPoint* searchAccessPointById(string);
        void removeAccessPointById(string);
        double averageThroughputByType(string);
};

#endif