#ifndef ACCESS_POINT_H
#define ACCESS_POINT_H

#include <iostream>

using namespace std;

class AccessPoint{
    private:
        string apId;
        string model;
        string building;
        int installationYear;
        double maxThroughoutMbps;
        double coverageRadiusM;
        bool isOffline;

    public:
        AccessPoint();
        AccessPoint(string, string, string, int, double, double, bool);
        void setApId(string);
        void setModel(string);
        void setBuilding(string);
        void setInstallationYear(int);
        void setMaxThroughoutMbps(double);
        void setCoverageRadiusM(double);
        void setIsOffline(bool);
        string getApId();
        string getModel();
        string getBuilding();
        int getInstallationYear();
        double getMaxThroughoutMbps();
        double getCoverageRadiusM();
        bool getIsOffline();
        void connect();
        virtual string getType();
        virtual void printInfo();
};

#endif