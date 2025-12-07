#include "StepGenerator.h"

double jump(int t){
    int x = 0;
    int y = 0;
    for(int i = 0; i <t+1;i++){
        y = x;
        x = rand()%101;
    }
    if (rand()%2 ==0){
        return x;
    } else {
        return y;
    }
}
vector<double> generateTimeSeries(int x){
    srand(getSeed());
    vector<double> series;
    for(int i = 0; i < x; i++){
        series.push_back(jump(i));
    }
    return series;
}