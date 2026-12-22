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
    int m; cout<<"Максимальное число студентов: "; cin>>m;
    int first=0;
    for(int i=1;i<=m;i++) {
        double income=i*40*100*0.4;
        cout<<i<<" студентов: "<<income<<" руб.\n";
        if(!first && income>=20000) first=i;
    }
    if(first) cout<<"Для достижения 20000 руб. нужно студентов: "<<first<<endl;
    else cout<<"Цель недостижима\n";
}
