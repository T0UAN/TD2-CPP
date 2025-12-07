#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H
#include <vector>
#include "TimeSeriesGenerator.h"
class StepGenerator : public TimeSeriesGenerator{
    public:
        StepGenerator();
        vector<double> generateTimeSeries(int x) override;
    private:
        double jump(int t);
};
#endif