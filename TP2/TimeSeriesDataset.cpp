#include "TimeSeriesDataset.h"

#include <limits>
#include <math.h>
#include <numeric>

using namespace std;

TimeSeriesDataset::TimeSeriesDataset(bool _zormalize, bool _isTrain): znormalize(_zormalize), isTrain(_isTrain){};

double euclidean_distance(const vector<double> serie1, const vector<double> serie2){
    double distance = 0;
    for(int i=0 ; i<serie1.size() ; i++){
        distance += (serie1[i] - serie2[i]) * (serie1[i] - serie2[i]);
    }
    distance = sqrt(distance);
    return distance;
}

double dtw(const vector<double> serie1, const vector<double> serie2){
    int size = serie1.size();
    double infinity = numeric_limits<double>::max();

    double D[size + 1][size + 1] = {infinity};
    D[0][0] = 0;

    for(int i = 1 ; i <= size ; i++){
        for(int j = 1 ; j <= size ; j++){
            double d = (serie1[i] - serie2[j]) * (serie1[i] - serie2[j-1]);
            D[i][j] = d + min(min(D[i][j-1], D[i-1][j]), D[i-1][j-1]);
        }
    }
    return sqrt(D[size][size]);
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie){
    if(znormalize){
        vector<double> normalizedSerie = zNormalize(serie);
        data.push_back(normalizedSerie);
    }
    else{
        data.push_back(serie);
    }
    numberOfSamples += 1;
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie, int label){
    if(znormalize){
        vector<double> normalizedSerie = zNormalize(serie);
        data.push_back(normalizedSerie);
    }
    else{
        data.push_back(serie);
    }
    labels.push_back(label);
    numberOfSamples += 1;
}

vector<vector<double>> TimeSeriesDataset::getData(){
    return data;
}

int TimeSeriesDataset::getNumberOfSamples(){
    return numberOfSamples;
}

vector<double> zNormalize(vector<double> input){
    vector<double> r;

    int size = input.size();
    double sum = accumulate(input.begin(), input.end(), 0);
    double average = sum/size;
    double sqSum = inner_product(input.begin(), input.end(), input.begin(), 0.0);
    double ecartType = sqrt(sqSum / size - average * average);

    for (int i = 0 ; i<size ; i++){
        r.push_back((input[i] - average) / ecartType);
    }

    return r;
}

vector<int> TimeSeriesDataset::getLabels(){
    return labels;
}