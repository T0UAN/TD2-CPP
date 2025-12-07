#include "SinWaveGenerator.h"

SinWaveGenerator(long amp, long freq, long ph) {
    amplitude = amp;
    frequency = freq;
    phase = ph;
}
long f(long x) {
    return amplitude * sin(frequency * x + phase);
}
vector<double> SinWaveGenerator::generateTimeSeries(int x) {
    vector<double> series;
    for (int i = 0; i < x; i++) {
        series.push_back(f(i));
    }
    return series;
}
