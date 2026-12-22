// Lab_05_5.cpp
// Сембратович Богдан Мирославович
// Лабораторна робота № 5.5
// Рекурсивні функції ( * = 2x )
// Варіант 16

#include <iostream>
using namespace std;

int multiply(int a, int b); // рекурсивне множення через додавання

int main()
{
    int a, b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;

    cout << a << " * " << b << " = " << multiply(a, b) << endl;

    return 0;
}

int multiply(int a, int b)
{
    if (b == 0)
        return 0;
    if (b > 0)
        return a + multiply(a, b - 1);
    else
        return -multiply(a, -b);
}
