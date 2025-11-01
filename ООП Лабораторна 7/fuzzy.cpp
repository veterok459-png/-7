#include "fuzzy.h"
#include <cmath>

// Варіант 1 — без специфікації
FuzzyNumber inverse_no_spec(const FuzzyNumber& num) {
    if (num.left == 0 || num.right == 0)
        throw std::runtime_error("Ділення на нуль у inverse_no_spec()");
    if (num.left > num.right)
        throw std::logic_error("Некоректне нечітке число (left > right)");

    FuzzyNumber result;
    result.left = 1.0 / num.right;
    result.right = 1.0 / num.left;
    return result;
}

// Варіант 2 — зі специфікацією throw()
FuzzyNumber inverse_throw_empty(const FuzzyNumber& num) throw() {
    FuzzyNumber result;
    // Специфікація throw() забороняє викидати виключення,
    // тому тут перевіримо вручну
    if (num.left == 0 || num.right == 0) {
        std::cerr << "[Помилка] Неможливо обернути: ділення на нуль.\n";
        result.left = result.right = NAN;
        return result;
    }
    result.left = 1.0 / num.right;
    result.right = 1.0 / num.left;
    return result;
}

// Варіант 3 — із стандартним виключенням
FuzzyNumber inverse_std(const FuzzyNumber& num) throw(std::invalid_argument) {
    if (num.left == 0 || num.right == 0)
        throw std::invalid_argument("Значення одного з параметрів дорівнює нулю!");
    if (num.left > num.right)
        throw std::invalid_argument("Некоректне нечітке число (left > right)");

    FuzzyNumber result;
    result.left = 1.0 / num.right;
    result.right = 1.0 / num.left;
    return result;
}

// Варіант 4 — із власним виключенням
FuzzyNumber inverse_custom(const FuzzyNumber& num) throw(MyFuzzyException) {
    if (num.left == 0 || num.right == 0)
        throw MyFuzzyException("left/right = 0 при оберненні числа", num.left, num.right);
    if (num.left > num.right)
        throw MyFuzzyException("left > right — некоректне нечітке число", num.left, num.right);

    FuzzyNumber result;
    result.left = 1.0 / num.right;
    result.right = 1.0 / num.left;
    return result;
}
