#include "StepGenerator.h"

StepGenerator::StepGenerator(){
    seed =  0;
}

StepGenerator::StepGenerator(int _seed){
    seed =  _seed;
}

vector<double> StepGenerator::generateTimeSeries(int size){
    vector<double> r;
    srand(seed);

    int constant = 0;

    for(int i = 1 ; i<size ; i ++){
        int proba = rand() % 2;
        if(proba == 0){
            constant = rand() % 101;
        }
        r.push_back(constant);
    }
    return r;
}