/**
 * @file DataSet.h
 * @author Jsoe Zodda
 * @brief The purpose of this header is to store all the training data the model will recieve later on within the code.
 * @version 0.1
 * @date 2026-03-04
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#ifndef DATASET_H
#define DATASET_H

template <class T> class Dataset{
    private:
    T* items;
    int size;
    int capacity;
    public:
    Dataset(int initial capacity): items(nullptr), capacity(initial capacity), size(0){
        items = new T*[initial capacity];

        if( initial capacity <= 0){
            throw InvalidStats("Error! System states that the Stats are invalid");
    }

    ~Dataset(){
        for (int i = 0; i < items; i++){
            items[i] = delete[i];
        }
        delete[] items;
    }

/**
 * @brief This will do is basically the same as a vector.
 *  whenever theres a new info, it will delete its old size and expanded into a new one.
 * 
 * @param ptr 
 */

    void add(T* ptr){
        if(ptr == nullptr){
            throw InvalidStats("Error! System states that the Stats are invalid");
        }

        if (size == capacity){
            int newCapacity = capacity * 2;
            T* newData = new T[capacity];

            for (int i = 0; i < size; i++){
                newData[i] = items[i]
            }
            delete[] items;
            items = newData;
            capacity = Newcapacity;
        }
        items[size] = ptr;
        size++;
    }

    T* get(int index) const{
        if( index < 0 || index >= 0){
            throw  DimenisonMismatch("Error! The information given has the wrong Dimensions.")
        }
        return items[index];
    }

    int getSize() const{
        return size();
    }
};

#endif