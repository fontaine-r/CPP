#ifndef STEP_GENERATOR_H
#define STEP_GENERATOR_H

#include "TimeSeriesGenerator.h"

class StepGenerator : public TimeSeriesGenerator{
    public:
        StepGenerator();
        StepGenerator(int);
        vector<double> generateTimeSeries(int);
};

#endif