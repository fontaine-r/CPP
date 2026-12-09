#include "OutdoorAccessPoint.h"

OutdoorAccessPoint::OutdoorAccessPoint(): mastHeightM(1){
    setApId("default");
    setModel("base");
    setBuilding("Aucun");
    setInstallationYear(0);
    setMaxThroughoutMbps(100);
    setCoverageRadiusM(10);
    setIsOffline(false);
}

OutdoorAccessPoint::OutdoorAccessPoint(string _apId, string _model, string _building, int _installationYear, double _maxThroughoutMbps, double _coverageRadiusM, bool _isOffline, int _mastHeightM): mastHeightM(_mastHeightM){
    setApId(_apId);
    setModel(_model);
    setBuilding(_building);
    setInstallationYear(_installationYear);
    setMaxThroughoutMbps(_maxThroughoutMbps);
    setCoverageRadiusM(_coverageRadiusM);
    setIsOffline(_isOffline);
}

void OutdoorAccessPoint::setMastHeightM(int _mastHeightM){
    mastHeightM = _mastHeightM;
}

int OutdoorAccessPoint::getMastHeightM(){
    return mastHeightM;
}

string OutdoorAccessPoint::getType(){
    return "Outdoor";
}

void OutdoorAccessPoint::printInfo(){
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
    cout << "Mast height : ";
    cout << getMastHeightM();
    cout << " m" << endl;
    cout << "This access point is ";
    if (getIsOffline()){
        cout << "offline" << endl;
    }
    else {
        cout << "online" << endl;
    }
}

