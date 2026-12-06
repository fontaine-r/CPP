#include "KNN.h"

#include <numeric>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;


KNN::KNN(int _k, string _similarity_measure):k(_k), similarity_measure(_similarity_measure){}

double KNN::evaluate(TimeSeriesDataset train, TimeSeriesDataset test, vector<int> ground){
    vector<vector<double>> trainData = train.getData();
    vector<vector<double>> testData = test.getData();
    int trainSize = trainData.size();
    int testSize = testData.size();
    int size = trainData[0].size();
    vector<int> trainLabels = train.getLabels();
    vector<int> predicted;

    for (int i = 0 ; i<testSize ; i++){
        vector<tuple<double, int>> distances;
        for (int j = 0 ; j<trainSize ; j++){
            double distance;
            if(similarity_measure == "dtw"){
                distance = dtw(trainData[j], testData[i]);
            }
            else if (similarity_measure == "euclidean_distance"){
                distance = euclidean_distance(trainData[j], testData[i]);
            }
            distances.push_back(tuple<double, int>(distance, trainLabels[j]));
        }

        sort(distances.begin(), distances.end(), [](auto &left, auto &right) {
            return get<0>(left) < get<0>(right);
        });

        map<int, int> counts;
        int maxCount = 0;
        int closest = 0;
        int loopSize = min(static_cast<size_t>(k), distances.size());

        for (int j = 0; j < loopSize ; j++) {
            int label = get<1>(distances[j]);
            counts[label] +=1 ;
            int count = counts[label];

            if (count > maxCount) {
                maxCount = count;
                closest = label;
            }
        }
        
        predicted.push_back(closest);
    }
    

    int groundSize = ground.size();
    int correct = 0;
    for (int i = 0 ; i<groundSize ; i ++){
        if(ground[i] == predicted[i]){
            correct += 1;
        }
    }
    return static_cast<double>(correct)/static_cast<double>(groundSize);
}