#ifndef MY_EXCEPTION_H
#define MY_EXCEPTION_H

#include <exception>
#include <string>
#include <iostream>

// 1?? Порожній клас
class MyEmptyException {};

// 2?? Незалежний клас із параметрами
class MyParamException {
public:
    double left, right;
    std::string message;

    MyParamException(std::string msg, double l, double r)
        : message(std::move(msg)), left(l), right(r) {
    }
};

// 3?? Спадкоємець від стандартного exception
class MyFuzzyException : public std::exception {
private:
    std::string message;
    double left, right;
public:
    MyFuzzyException(std::string msg, double l, double r)
        : message(std::move(msg)), left(l), right(r) {
    }

    const char* what() const noexcept override {
        return message.c_str();
    }

    void print() const {
        std::cout << "Помилка: " << message
            << " (left = " << left << ", right = " << right << ")\n";
    }
};

#endif
