/**
 * @file Model.h
 * @author Jose Zodda
 * @brief This allows us to define a common interface for training and prediction. 
 * This also lets the main use Model* without caring which model type.
 * @version 0.1
 * @date 2026-03-04
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#ifndef MODEL_H
#define MODEL_H

#include "FeatureVector.h"
#include "TrainingSample.h"
#include "DataSet.h"
#include <vector>
/**
 * @brief No variables needed as this is only an interface
 * 
 */
class model{
    public:
    
    virtual ~model();
    virtual double predict(const FeatureVector<double>& x) const = 0;
    //Epochs basically asks "How many times should the model look at the entire dataset"
    
    virtual void train( const Dataset<TrainingSample>& data, int epochs, double LearningRate) = 0;

};

#endif