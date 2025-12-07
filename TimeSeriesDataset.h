#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H
#include <vector>
using namespace std;

public class TimeSeriesDataset{
    private :
    bool znormalize;
    bool isTrain;
    vector<double> data;
    vector<int> labels;
    int maxLength;
    int numberOfSamples;
    public :
    TimeSeriesDataset(bool znorm, bool isTr, vector<double> d, vector<int> l, int maxLen, int numSamples);
    void setZNormalize(bool znorm) {znormalize = znorm;}
    void setIsTrain(bool isTr) {isTrain = isTr;}
    void setData(vector<double> d) {data = d;}
    void setLabels(vector<int> l) {labels = l;}
    void setMaxLength(int maxLen) {maxLength = maxLen;}
    void setNumberOfSamples(int numSamples) {numberOfSamples = numSamples;}
    bool getZNormalize() {return znormalize;}
    bool getIsTrain() {return isTrain;}
    vector<double> getData() {return data;}
    vector<int> getLabels() {return labels;}
    int getMaxLength() {return maxLength;}
    int getNumberOfSamples() {return numberOfSamples;}
    void Znormalization();
    

};
double euclidean_distance(const vector<double>, const vector<double>);
long DTW(const vector<double>, const vector<double>, int);
#endif