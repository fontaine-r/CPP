#ifndef KNN_H
#define KNN_H

#include "TimeSeriesDataset.h"

#include <iostream>
#include <vector>

using namespace std;

class KNN{
    private:
        int k;
        string similarity_measure;

    public:
        KNN(int, string);
        double evaluate(TimeSeriesDataset, TimeSeriesDataset, vector<int>);
};

#endif