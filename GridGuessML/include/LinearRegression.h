/**
 * @file LinearRegression.h
 * @author Jose Zodda
 * @brief This is where model does its magic. Mind you im using the ai to assist me as i create this system.
 * However, i am using ither existing infromation to get an idea on how it should look like by my understand.
 * @version 0.1
 * @date 2026-03-11
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#ifndef LINEARREGRESSION_H
#define LINEARREGRESSION_H

#include "Model.h"
#include "Exception.h"
#include "FeatureVector.h"
#include"TrainingSample.h"
#include "DataSet.h"

/**
 * @brief There is current issues with the class part but its with model issue. 
 * Besides that, this where we use our Exception and Model header files here! 
 * Ensuring that any varibles we creadted is counted for via its bias and weight (which will be graphed).
 * course this a refresher/ new to me.. so ill figure it out.
 * 
 */
class LinearRegressionModel: public Model {
    private:
        double* weight;
        int feature_Count;
        double bias;
    
        public:
        LinearRegressionModel(int features){
            if (features <= 0){
                throw InvalidStats("Feature size does not match model.");
            } 
           feature_Count = features;
          weight = new double[feature_Count];

          for(int i = 0; i < feature_Count; i++){
            weight[i] = 0.0;
          }

          bias = 0.0;

        }

        ~LinearRegressionModel(){
            delete[] weight;
        }
    double predict(const FeatureVector& x) const override
    {
        if (x.getSize() != feature_Count)
        {
            throw DimenisonMismatch("Feature size does not match model.");
        }

        double prediction = 0.0;

        for (int i = 0; i < feature_Count; i++)
        {
            prediction += weight[i] * x.get(i);
        }

        prediction += bias;
        return prediction;
    }
/**
 * @brief This is where the model part kicks in. Currently have an issue where its not noticing the what inheritant
 * still feels very ne but i know how majority of these things work.
 * 
 * @param data 
 * @param epochs 
 * @param learningRate 
 */
       void Train(const DataSet<TrainingSample>& data, int epochs, double learningRate) override {
        if (data.getSize() == 0)
        {
            throw EmptyData("Training dataset is empty.");
        }

        for (int epoch = 0; epoch < epochs; epoch++)
        {
            double dw = 0.0;
            double db = 0.0;


        };
};

#endif