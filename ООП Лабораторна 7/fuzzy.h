#ifndef FUZZY_H
#define FUZZY_H

#include <iostream>
#include <stdexcept>
#include "my_exception.h"

// Структура нечіткого числа
struct FuzzyNumber {
    double left;
    double right;
};

// --- Варіант 1: без специфікації виключень ---
FuzzyNumber inverse_no_spec(const FuzzyNumber& num);

// --- Варіант 2: зі специфікацією throw() ---
FuzzyNumber inverse_throw_empty(const FuzzyNumber& num) throw();

// --- Варіант 3: з конкретним стандартним виключенням ---
FuzzyNumber inverse_std(const FuzzyNumber& num) throw(std::invalid_argument);

// --- Варіант 4: зі своїм власним виключенням ---
FuzzyNumber inverse_custom(const FuzzyNumber& num) throw(MyFuzzyException);

#endif
