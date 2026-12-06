#ifndef SIN_WAVE_GENERATOR_H
#define SIN_WAVE_GENERATOR_H

#include "TimeSeriesGenerator.h"

class SinWaveGenerator : public TimeSeriesGenerator{
    private:
        double amplitude;
        double frequency;
        double phase;

    public:
        SinWaveGenerator();
        SinWaveGenerator(int);
        vector<double> generateTimeSeries(int);
};

#endif