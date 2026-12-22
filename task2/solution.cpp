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
    char again;
    do {
        double x,y,d[3];
        for(int i=0;i<3;i++) { cout << "Координаты точки " << char('A'+i) << ": "; cin>>x>>y; d[i]=hypot(x,y); }
        double m=*min_element(d,d+3);
        for(int i=0;i<3;i++) cout << char('A'+i) << ": " << d[i] << endl;
        cout << "Ближайшие точки: ";
        for(int i=0;i<3;i++) if(abs(d[i]-m)<1e-9) cout<<char('A'+i)<<" ";
        cout << "\nПовторить (y/n)? "; cin>>again;
    } while(again=='y'||again=='Y');
}
