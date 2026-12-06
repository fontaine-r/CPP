#ifndef GAUSSIAN_GENERATOR_H
#define GAUSSIAN_GENERATOR_H

#include "TimeSeriesGenerator.h"

class GaussianGenerator:public TimeSeriesGenerator{
    private:
        double moyenne = 0;
        double ecartType = 1;
    
    public:
        GaussianGenerator();
        GaussianGenerator(int);
        vector<double> generateTimeSeries(int);
};

#endif