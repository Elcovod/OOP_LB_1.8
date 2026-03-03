#include <iostream>
#include "Triangle.h"
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // тест Angle
    cout << "=== Тест Angle ===" << endl;
    Triangle::Angle a1;
    a1.Init(45, 30);
    cout << "Angle a1: ";
    a1.Display();

    cout << "toRadians: " << a1.toRadians() << endl;
    cout << "getSin: " << a1.getSin() << endl;

    a1.increase(20);
    cout << "Після increase(20): ";
    a1.Display();

    a1.decrease(10);
    cout << "Після decrease(10): ";
    a1.Display();

    Triangle::Angle a2;
    a2.Init(60, 0);
    cout << "Angle a2: ";
    a2.Display();

    int cmp = a1.compare(a2);
    if (cmp == 1) cout << "a1 > a2" << endl;
    else if (cmp == -1) cout << "a1 < a2" << endl;
    else cout << "a1 == a2" << endl;

    cout << "toString: " << a1.toString() << endl;
    cout << endl;

    // тест Triangle
    cout << "=== Тест Triangle ===" << endl;
    Triangle t1;
    t1.Init(3.0, 4.0, 5.0);
    t1.Display();
    cout << endl;

    cout << "toString: " << t1.toString() << endl;
    cout << endl;

    // рівносторонній
    Triangle t2;
    t2.Init(5.0, 5.0, 5.0);
    cout << "Рівносторонній: " << endl;
    t2.Display();
    cout << endl;

    // через Read
    Triangle t3;
    cout << "Введіть трикутник: " << endl;
    t3.Read();
    t3.Display();
    cout << endl;

    // масив
    cout << "=== Масив трикутників ===" << endl;
    Triangle arr[3];
    arr[0].Init(3.0, 4.0, 5.0);
    arr[1].Init(5.0, 5.0, 5.0);
    arr[2].Init(6.0, 6.0, 3.0);
    for (int i = 0; i < 3; i++) {
        arr[i].Display();
        cout << endl;
    }

    return 0;
}