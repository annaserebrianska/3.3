// Lab_03_3.cpp 
// < прізвище, ім’я автора > 
// Лабораторна робота № 3.3 
// Розгалуження, задане графіком функції. 
// Варіант 0.1 

#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double x;  // вхідний аргумент 
    double R;  // вхідний параметр 
    double y;  // результат обчислення виразу 

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // розгалуження в повній формі 
    if (x < -R)
        y = (2.0 / (R + 8)) * (x + 8);
    else if (x < R)
        y = -sqrt(R * R - x * x);
    else if (x < 5)
        y = (3.0 / (5 - R)) * (x - R);
    else
        y = 3;

    cout << "y = " << y << endl;
    return 0;
}
