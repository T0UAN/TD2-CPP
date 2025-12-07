#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H
#include <cmath>
#include <vector>
using namespace std;

public class SinWaveGenerator : public TimeSeriesGenerator {
    private : 
    long amplitude;
    long frequency;
    long phase;
    public :
    SinWaveGenerator(long amp, long freq, long ph);
    long f(long x);
    void setAmplitude(long amp) {amplitude = amp;}
    void setFrequency(long freq) {frequency = freq;}
    void setPhase(long ph) {phase = ph;}
    long getAmplitude() {return amplitude;}
    long getFrequency() {return frequency;} 
    long getPhase() {return phase;}
    vector<double> generateTimeSeries(int x);
};
#endif
