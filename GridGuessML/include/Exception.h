/**
 * @file Exception.h
 * @author Jose ZOdda
 * @brief This is in place for all possible error that can happen when making predictions
 * @version 0.1
 * @date 2026-03-02
 * 
 * @copyright Copyright (c) 2026
 * 
 */
#ifndef EXCEPTION_H
#define EXCEPTION_H

#include <exception>
#include <string>
/**
 * @brief With these exception classes, it will allow me to send a message alongside a specific Execption on other Headers or on other files
 * 
 */
// handles any stats that seem worng or invalid
class InvalidStats: public std::exception {
    private:
        std::string Message;
    public:
        InvalidStats(const std::string& msg): Message(msg){}
        const char* what() const noexcept override{
            return Message.c_str();
        }
};
//Handle empty datasets
class EmptyData: public std::exception {
    private:
        std::string Message;
    public:
        EmptyData(const std::string& msg): Message(msg){}
        const char* what() const noexcept override{
            return Message.c_str();
        }
};
//handle feature mismatch 
class DimenisonMismatch: public std::exception {
    private:
        std::string Message;
    public:
        DimenisonMismatch(const std::string& msg): Message(msg){}
        const char* what() const noexcept override{
            return Message.c_str();
        }
};

// For the txt files which will be included later on
class FileError: public std::exception {
    private:
        std::string Message;
    public:
        FileError(const std::string& msg): Message(msg){}
        const char* what() const noexcept override{
            return Message.c_str();
        }
};

#endif 
