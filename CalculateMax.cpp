#include <iostream>
#include <locale>
#include <cmath> // для возведения в степень

using namespace std;

int main(void) {
    setlocale(LC_ALL, "Rus");

    int symbols;
    char action;
    cout << "Введите сколько хотите видеть символов: ";
    cin >> symbols;
    int* card = new int[symbols];

    for (int i = 0; i < symbols; i++) {
        cout << "Введите значение " << i + 1 << " элемента: ";
        cin >> card[i];
        cout << "Значение: " << card[i] << endl;
    }

    cout << "Отлично! Теперь введите какое действие вы хотите выполнить (+, -, **, *, /): ";
    cin >> action;

    int result;

    switch (action) {
    case '+':
        result = 0;
        for (int i = 0; i < symbols; i++) {
            result += card[i];
        }
        cout << "Сумма всех элементов: " << result << endl;
        break;

    case '-':
        result = card[0]; // начинаем с первого элемента
        for (int i = 1; i < symbols; i++) {
            result -= card[i];
        }
        cout << "Разность элементов: " << result << endl;
        break;

    case '*':
        result = 1;
        for (int i = 0; i < symbols; i++) {
            result *= card[i];
        }
        cout << "Произведение всех элементов: " << result << endl;
        break;

    case '/':
        if (symbols < 2) {
            cout << "Для деления нужно как минимум 2 элемента!" << endl;
        }
        else {
            double divisionResult = (double)card[0]; // используем double для точности
            bool error = false;

            for (int i = 1; i < symbols; i++) {
                if (card[i] == 0) {
                    cout << "Ошибка: деление на ноль!" << endl;
                    error = true;
                    break;
                }
                divisionResult /= card[i];
            }

            if (!error) {
                cout << "Результат деления: " << divisionResult << endl;
            }
        }
        break;

    case '**': // Обработка возведения в степень
        if (symbols < 2) {
            cout << "Для возведения в степень нужно как минимум 2 элемента!" << endl;
        }
        else {
            double powerResult = pow((double)card[0], card[1]);
            cout << card[0] << " в степени " << card[1] << " = " << powerResult << endl;
        }
        break;

    default:
        cout << "Неизвестная операция!" << endl;
        break;
    }

    // Не забываем освободить память!
    delete[] card;

    return 0;
}