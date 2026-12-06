#include "TimeSeriesGenerator.h"

TimeSeriesGenerator::TimeSeriesGenerator():seed(0){}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed):seed(_seed){}

void TimeSeriesGenerator::printTimeSeries(const vector<double> timeSerie){
    cout << "[";
    for(int i=0; i < timeSerie.size(); i++){
        cout << timeSerie[i];
        cout << ", ";
    }
    cout << "]" << endl;
}

