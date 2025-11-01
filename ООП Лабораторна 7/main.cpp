#include <iostream>
#include <windows.h>
#include "fuzzy.h"

using namespace std;

int main() {
    // ? Увімкнення кирилиці (Windows-1251)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    FuzzyNumber a;
    double x;

    cout << "=== Введення нечіткого числа ===\n";
    cout << "Введіть left = ";
    cin >> a.left;
    cout << "Введіть right = ";
    cin >> a.right;

    cout << "\n=== Введіть звичайне число для обернення ===\n";
    cin >> x;

    cout << "\n-------------------------------------------\n";

    try {
        cout << "[1] Без специфікації виключень:\n";
        FuzzyNumber r1 = inverse_no_spec(a);
        cout << "Результат: (" << r1.left << ", " << r1.right << ")\n";
        cout << "Обернене до " << x << " = " << 1.0 / x << "\n\n";
    }
    catch (const exception& e) {
        cout << "Помилка: " << e.what() << "\n\n";
    }

    try {
        cout << "[2] Зі специфікацією throw():\n";
        FuzzyNumber r2 = inverse_throw_empty(a);
        cout << "Результат: (" << r2.left << ", " << r2.right << ")\n";
        cout << "Обернене до " << x << " = " << 1.0 / x << "\n\n";
    }
    catch (const exception& e) {
        cout << "Помилка: " << e.what() << "\n\n";
    }

    try {
        cout << "[3] Зі стандартним виключенням:\n";
        FuzzyNumber r3 = inverse_std(a);
        cout << "Результат: (" << r3.left << ", " << r3.right << ")\n";
        cout << "Обернене до " << x << " = " << 1.0 / x << "\n\n";
    }
    catch (const exception& e) {
        cout << "Помилка: " << e.what() << "\n\n";
    }

    try {
        cout << "[4] З власним виключенням:\n";
        FuzzyNumber r4 = inverse_custom(a);
        cout << "Результат: (" << r4.left << ", " << r4.right << ")\n";
        cout << "Обернене до " << x << " = " << 1.0 / x << "\n\n";
    }
    catch (const MyFuzzyException& e) {
        e.print();
        cout << "\n";
    }
    catch (const exception& e) {
        cout << "Помилка: " << e.what() << "\n\n";
    }

    return 0;
}
