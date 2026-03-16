/**
 * @file FeatureVector.h
 * @author Jose ZOdda
 * @brief Combined with my Exception header file, this will handle all our need information when collecting data.
 * @version 0.1
 * @date 2026-03-03
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#ifndef FEATUREVECTOR_H
#define FEATUREVECTOR_H

#include "Exception.h"
/**
 * @brief  I decided to use a template as way to put more details within my variables and such.
 * despite being a header file
 * 
 * @tparam t 
 */
template <typename t> class FeatureVector{
private:
    double *value;
    int size;
public:
void FeatureVector(int n): n_size(n), value(new t[size]){
    value = new double* [size];
    value = 0.0;

    for (int i = 0; i < size; i++){
        values[i] = 0.0;
    }

    if (n < 0){
        std::throw InvalidStats;
    }
}

FeatureVector(const FeatureVector& other){
    size = other.size;
    value = new double*[size];

    for(int i = 0; i < size; i++){
        value[i] = other.value[i]
    }

    FeatureVector(const FeatureVector& other) = delete;
}

FeatureVector& operator = (const FeatureVector& other) {

    if (this == &other) {
        return *this
    }

    delete [] values;
    size = other.size;
    value = new double*[size];

    std::copy(other.value, other.value + size, value);
    return *this
}

~FeatureVector(){
    delete[] values;
}

int getSize() const{
    return size;
}

/**
 * @brief These two focus solely making sure the information is the same as the rest, otherwise.. throws an exception.
 * 
 * @param index 
 * @return double 
 */
double get(int index) const{
    if(index < 0 || index >= size){
        std::throw DimenisonMismatch;
    }

    return value[index]
}

void set(int index, double value){
    if(index < 0 || index >= size){
        std::throw DimenisonMismatch;
    } else {
        *(size + index) = value;
    }
}

     return 0;

};

#endif