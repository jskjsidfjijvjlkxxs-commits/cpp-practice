#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
#include <string>
#include <sstream>
#include <fstream>
#include <algorithm>
#include <cstdlib>
#include <ctime>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;
void setup() {
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
}
int main() {
    setup();
    double x1,y1,x2,y2;
    cout << "Введите координаты левой верхней вершины: "; cin >> x1 >> y1;
    cout << "Введите координаты правой нижней вершины: "; cin >> x2 >> y2;
    double a=abs(x2-x1);
    cout << fixed << setprecision(2);
    cout << "Длина стороны квадрата: " << a << endl;
    cout << "Длина диагонали: " << a*sqrt(2) << endl;
    cout << "Координаты центра: (" << (x1+x2)/2 << "; " << (y1+y2)/2 << ")\n";
}
