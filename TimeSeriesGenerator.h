#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H
#include <vector>
#include <string>
using namespace std;


class TimeSeriesGenerator {
private:
    int seed;
public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int seed);
    void setSeed(int x){seed = x;}
    int getSeed(){return seed;}
    virtual vector<double> generateTimeSeries(int x) = 0;
    static void printTimeSeries(const vector<double>& series);
};

#endif
