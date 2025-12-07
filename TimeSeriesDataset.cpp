#include "StepGenerator.h"
#include "TimeSeriesDataset.h"
#include <numeric>
#include <algorithm>
void TimeSeriesDataset::Znormalization(){
    if(Znormalize() == true){ // x = (x - mean) / std
        double mean = accumulate(data.begin(), data.end(), 0.0) / data.size();
        double sq_sum = inner_product(data.begin(), data.end(), data.begin(), 0.0);
        double stdev = sqrt(sq_sum / data.size() - mean * mean);
        for(auto & val : data){
            val = (val - mean) / stdev;
        }
    }
}
double euclidean_distance(const vector<double> a, const vector<double> b){
    double sum = 0.0;
    for(size_t i = 0; i < a.size(); i++){
        sum += (a[i] - b[i]) * (a[i] - b[i]);
    }
    return sqrt(sum);
        
}
long DTW (const vector<double> x, const vector<double> y, int l){
    //initialize a matrix D of size l+1 * l+1;
    vector<vector<long>> D(l+1, vector<long>(l+1, 0));
    D[0,0] = 0;
    

    
}