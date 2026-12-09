#include "CampusNetwork.h"

int CampusNetwork::MAX_ACCESS_POINTS = 100;

CampusNetwork::CampusNetwork(string _name): name(_name){}

void CampusNetwork::listAccessPoints(){
    for (int i = 0; i < accessPoints.size(); i++){
        accessPoints[i]->printInfo();
    };
}

void CampusNetwork::addAccessPoint(AccessPoint* pointToAdd){
    if(accessPoints.size() < MAX_ACCESS_POINTS){
        bool isPresent = false;
        for (int i = 0; i < accessPoints.size(); i++){
            if(accessPoints[i]->getApId() == pointToAdd->getApId()){
                isPresent = true;
            };
        };
        if(!isPresent){
            accessPoints.push_back(pointToAdd);
        }
    }
}

AccessPoint* CampusNetwork::searchAccessPointById(string idToSearch){
    for (int i = 0; i < accessPoints.size(); i++){
        if(accessPoints[i]->getApId() == idToSearch){
            return accessPoints[i];
        };
    };
}

void CampusNetwork::removeAccessPointById(string idToRemove){
    for (int i = 0; i < accessPoints.size(); i++){
        if(accessPoints[i]->getApId() == idToRemove){
            accessPoints.erase(accessPoints.begin() + i);
        };
    };
}

double CampusNetwork::averageThroughputByType(string typeToSearch){
    double sum = 0;
    int number = 0;
    for (int i = 0; i < accessPoints.size(); i++){
        if(accessPoints[i]->getType() == typeToSearch){
            sum += accessPoints[i]->getMaxThroughoutMbps();
            number += 1;
        };
    };
    if(number == 0){
        return 0;
    }
    double avg = sum / number; 
    return avg;
}