// Lab_4.3.cpp
// < Гузик Микола >
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами
// Варіант 15

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double x, a, b, c, xp, xk, dx, F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    // Заголовок таблиці
    cout << fixed << setprecision(2);
    cout << "----------------------" << endl;
    cout << "| " << setw(7) << "X" << " | " << setw(7) << "F" << " |" << endl;
    cout << "----------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        // Умови для Варіанту 15
        if (x < 0 && b != 0)
        {
            F = -a * (x * x) + b;
        }
        else if (x > 0 && b == 0)
        {
            F = (x / (x - c)) + 5.5;
        }
        else
        {
            F = x / (-c);
        }

        // Виведення рядка
        cout << "| " << setw(7) << x << " | " << setw(7) << F << " |" << endl;

        x += dx;
    }

    cout << "----------------------" << endl;
    return 0;
}