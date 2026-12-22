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
double Square(double a,double b,double c) {
    if(a+b<=c || a+c<=b || b+c<=a) return 0;
    double p=(a+b+c)/2; return sqrt(p*(p-a)*(p-b)*(p-c));
}
int main() {
    setup();
    cout<<fixed<<setprecision(2);
    for(int i=1;i<=10;i++) {
        double s=Square(i,i+1,i+2);
        cout<<i<<", "<<i+1<<", "<<i+2<<": ";
        if(s>0) cout<<"Площадь = "<<s<<endl; else cout<<"Треугольник не существует\n";
    }
}
