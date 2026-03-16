/**
 * @file LinearRegressionModel.cpp
 * @author Jose Zodda
 * @brief This where we be able to put in the math in place for the model to work. UNFORUNTEALY, this model is a mess due to mistakes and confusing.. using the ai to help..
 * but making sure i understand what im doing
 * @version 0.1
 * @date 2026-03-16
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#include "LinearRegressionModel.h"
#include <iostream>
#include <cmath>

LinearRegressionModel::LinearRegressionModel(int features)
{
    if (features <= 0)
    {
        throw InvalidStat("Feature count must be greater than 0.");
    }

    featureCount = features;
    weights = new double[featureCount];

    for (int i = 0; i < featureCount; i++)
    {
        weights[i] = 0.0;
    }

    bias = 0.0;
}

LinearRegressionModel::~LinearRegressionModel()
{
    delete[] weights;
}

double LinearRegressionModel::predict(const FeatureVector& x) const
{
    if (x.getSize() != featureCount)
    {
        throw DimensionMismatch("Feature size does not match model.");
    }

    double prediction = 0.0;

    for (int i = 0; i < featureCount; i++)
    {
        prediction += weights[i] * x.get(i);
    }

    prediction += bias;
    return prediction;
}

/**
 * @brief this is where we make and give the training sample to our model. mind you.. all of this is new and i have touch this
 * part in awhile... bare with me
 * 
 * @param data 
 * @param epochs 
 * @param learningRate 
 */
void LinearRegressionModel::train(const DataSet<TrainingSample>& data, int epochs, double learningRate)
{
    if (data.getSize() == 0)
    {
        throw EmptyData("Dataset is empty.");
    }

    if (epochs <= 0)
    {
        throw InvalidStat("Epochs must be greater than 0.");
    }

    if (learningRate <= 0)
    {
        throw InvalidStat("Learning rate must be greater than 0.");
    }

    for (int epoch = 0; epoch < epochs; epoch++)
    {
        double totalLoss = 0.0;

        for (int i = 0; i < data.getSize(); i++)
        {
            TrainingSample* sample = data.get(i);
            const FeatureVector& x = sample->getX();
            double y = sample->getY();

            double yHat = predict(x);
            double error = yHat - y;

            totalLoss += error * error;

            for (int j = 0; j < featureCount; j++)
            {
                weights[j] = weights[j] - learningRate * error * x.get(j);
            }

            bias = bias - learningRate * error;
        }

        double averageLoss = totalLoss / data.getSize();

        std::cout << "Epoch " << epoch + 1
                  << " Loss: " << averageLoss
                  << std::endl;
    }
}