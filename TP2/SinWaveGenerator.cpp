#include "SinWaveGenerator.h"
#include <math.h>

SinWaveGenerator::SinWaveGenerator(){
    seed = 0;
    srand(seed);
    amplitude = rand();
    frequency = rand();
    phase = rand();
}

SinWaveGenerator::SinWaveGenerator(int _seed){
    seed = _seed;
    srand(seed);
    amplitude = rand();
    frequency = rand();
    phase = rand();
}

vector<double> SinWaveGenerator::generateTimeSeries(int size){
    vector<double> r;

    for(int i = 1 ; i<size ; i ++){
        double y = amplitude * sin(frequency * i + phase);
        r.push_back(y);
    }
    return r;
}