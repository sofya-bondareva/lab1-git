// Лабораторная работа № 1. Вариант 6.
// Выполнила: Бондарева Софья.
#include <iostream>
#include <cmath>
using namespace std;

// Площадь равностороннего треугольника со стороной a
double equilateralArea(double a) {
    return sqrt(3.0) / 4.0 * a * a;
}

// Периметр равностороннего треугольника
double equilateralPerimeter(double a) {
    return 3.0 * a;
}

int main() {
    int choice;
    double a;
    do {
        cout << "\n=== Вариант 6: равносторонний треугольник ===\n";
        cout << "1. Площадь\n";
        cout << "2. Периметр\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) { cout << "Ошибка: сторона должна быть положительной.\n"; break; }
                cout << "Площадь = " << equilateralArea(a) << "\n";
                break;
            case 2:
                cout << "Введите сторону a: ";
                cin >> a;
                if (a <= 0) { cout << "Ошибка: сторона должна быть положительной.\n"; break; }
                cout << "Периметр = " << equilateralPerimeter(a) << "\n";
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}