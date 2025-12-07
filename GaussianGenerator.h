#ifndef GAUSSIANGENERATOR_H
#define GAUSSIANGENERATOR_H
#include <vector>
#include "TimeSeriesGenerator.h"

class GaussianGenerator : public TimeSeriesGenerator {
    private:
        double moyenne;
        double ecart_type;
        double boxModel();
    public:
        GaussianGenerator();
        GaussianGenerator(int seed, double m, double e);
        vector<double> generateTimeSeries(int x) override;
        double getMoyenne(){return moyenne;}
        void setMoyenne(double m){moyenne = m;}
        double getEcartType(){return ecart_type;}
        void setEcartType(double e){ecart_type = e;}
        
};
#endif