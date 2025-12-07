#include "SinWaveGenerator.h"
#include "StepGenerator.h"
#include "TimeSeriesDataset.h"
#include "TimeSeriesGenerator.h"
#include <iostream>
#include <vector>
using namespace std;

int main(){
    TimeSeriesDataset trainData(false, true),testData(false, false);

    GaussianGenerator gsg;
    SinWaveGenerator swg;
    StepGenerator stg;
}
