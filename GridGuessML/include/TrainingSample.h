#ifndef TRAININGSAMPLE_H
#define TRAININGSAMPLE_H
/**
 * @file TrainingSample.h
 * @author Jose Zodda
 * @brief This is simply a base for us for later on as we actually add what we are training the model on.
 * @version 0.1
 * @date 2026-03-03
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#include "FeatureVector.h"
#include "Exception.h"

class TrainingSample{
    private:
    FeatureVector<double> x;
    double y;
    public:
    TrainingSample (const FeatureVector<double>& Features,  double label){
        if (label < 0|| label >= 26){
            throw InvalidStats("Error! System states that the Stats are invalid");
        }
    }

    const FeatureVector<double>& setX() const {};
    double getY() const{};
    double getX() const{};

// This is considered optional but i plan to look into as i causes some issues for me.
    int Feature_Count() const{
        return x.getSize();
    }
};

#endif