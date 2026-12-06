#include "GaussianGenerator.h"
#include <math.h>

GaussianGenerator::GaussianGenerator(){
    seed = 0;
    srand(seed);
    moyenne = rand() % 101;
    ecartType = rand() % 51;
};

GaussianGenerator::GaussianGenerator(int _seed){
    seed = _seed;
    srand(seed);
    moyenne = rand() % 101;
    ecartType = rand() % 51;
};

vector<double> GaussianGenerator::generateTimeSeries(int size){
    vector<double> r;
    srand(seed);

    for(int i = 1 ; i<size ; i ++){
        double u1 = (rand() + 1) /(RAND_MAX + 1);
        double u2 = (rand() + 1) /(RAND_MAX + 1);
        double z = sqrt(2 * log(u1)) * cos(2 * M_PI * u2);
        double x = moyenne + ecartType * z;
        r.push_back(x);
    }
    return r;
}
