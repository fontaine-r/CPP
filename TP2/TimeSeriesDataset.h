#ifndef TIME_SERIES_DATASET_H
#define TIME_SERIES_DATASET_H

#include <vector>

using namespace std;

class TimeSeriesDataset{
    private:
        bool znormalize;
        bool isTrain;
        vector<vector<double>> data;
        vector<int> labels;
        int maxLength;
        int numberOfSamples;
    
    public:
        TimeSeriesDataset(bool, bool);
        void addTimeSeries(vector<double>);
        void addTimeSeries(vector<double>, int);
        vector<vector<double>> getData();
        int getNumberOfSamples();
        vector<int> getLabels();
};

double euclidean_distance(const vector<double>, const vector<double>);
double dtw(const vector<double>, const vector<double>);
vector<double> zNormalize(vector<double>);

#endif