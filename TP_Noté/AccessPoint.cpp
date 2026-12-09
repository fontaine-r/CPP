#include "AccessPoint.h"

AccessPoint::AccessPoint():apId("default"), model("base"), building("Aucun"), installationYear(0), maxThroughoutMbps(100), coverageRadiusM(10), isOffline(false){}

AccessPoint::AccessPoint(string _apId, string _model, string _building, int _installationYear, double _maxThroughoutMbps, double _coverageRadiusM, bool _isOffline):apId(_apId), model(_model), building(_building), installationYear(_installationYear), maxThroughoutMbps(_maxThroughoutMbps), coverageRadiusM(_coverageRadiusM), isOffline(_isOffline){}

void AccessPoint::setApId(string _apId){
    apId = _apId;
}

void AccessPoint::setModel(string _model){
    model = _model;
}

void AccessPoint::setBuilding(string _building){
    building = _building;
}

void AccessPoint::setInstallationYear(int _installationYear){
    installationYear = _installationYear;
}

void AccessPoint::setMaxThroughoutMbps(double _maxThroughoutMbps){
    maxThroughoutMbps = _maxThroughoutMbps;
}

void AccessPoint::setCoverageRadiusM(double _coverageRadiusM){
    coverageRadiusM = _coverageRadiusM;
}

void AccessPoint::setIsOffline(bool _isOffline){
    isOffline = _isOffline;
}

string AccessPoint::getApId(){
    return apId;
}

string AccessPoint::getModel(){
    return model;
}

string AccessPoint::getBuilding(){
    return building;
}

int AccessPoint::getInstallationYear(){
    return installationYear;
}

double AccessPoint::getMaxThroughoutMbps(){
    return maxThroughoutMbps;
}

double AccessPoint::getCoverageRadiusM(){
    return coverageRadiusM;
}

bool AccessPoint::getIsOffline(){
    return isOffline;
}

void AccessPoint::connect(){
    if(isOffline){
        cout << "Access point ";
        cout << getApId();
        cout << " is offline" << endl;
    }
    else{
        cout << "Connecting to ";
        cout << getApId();
        cout << " at ";
        cout << getMaxThroughoutMbps();
        cout << " Mbps" << endl;
    }
}

string AccessPoint::getType(){
    return "unknown";
}

void AccessPoint::printInfo(){
    cout << "Access point of ";
    cout << getType();
    cout << " type :" << endl;
    cout << "Access point id : ";
    cout << getApId() << endl;
    cout << "Model : ";
    cout << getModel() << endl;
    cout << "Building : ";
    cout << getBuilding() << endl;
    cout << "Installed in : ";
    cout << getInstallationYear() << endl;
    cout << "Max throughput : ";
    cout << getMaxThroughoutMbps();
    cout << " Mbps" << endl;
    cout << "Coverage radius : ";
    cout << getCoverageRadiusM();
    cout << " m" << endl;
    cout << "This access point is ";
    if (getIsOffline()){
        cout << "offline" << endl;
    }
    else {
        cout << "online" << endl;
    }
}