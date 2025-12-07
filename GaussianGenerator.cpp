#include "GaussianGenerator.h"
#include <cmath>

double boxModel(){
    double u1 = (rand()+1)/(RAND_MAX +2);
    double u2 = (rand()+1)/(RAND_MAX +2);
    double z = sqrt(-2 * log(u1)) * cos(2 * M_PI * u2);
    return moyenne + ecart_type * z;
}
GaussianGenerator(int seed, double m, double e){
    setSeed(seed);
    moyenne = m;
    ecart_type = e;  
}
GaussianGenerator(){
    setSeed(0);
    moyenne = 0.0;
    ecart_type = 1.0;

}
vector<double> generateTimeSeries(int x){
    srand(getSeed());
    vector<double> series;
    for(int i = 0; i < x; i++){
        series.push_back(boxModel());
    }
    return series;
    
}