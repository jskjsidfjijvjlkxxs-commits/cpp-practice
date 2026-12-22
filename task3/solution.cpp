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
    srand(time(nullptr)); char again;
    do {
        int a=rand()%101,b=rand()%101,answer; bool plus=rand()%2;
        if(!plus && a<b) swap(a,b);
        int correct=plus?a+b:a-b;
        cout<<a<<(plus?" + ":" - ")<<b<<" = ";
        while(cin>>answer && answer!=correct) cout<<"Неверно, повторите: ";
        if(!cin) return 1;
        cout<<"Правильно! Продолжить (y/n)? "; cin>>again;
    } while(again=='y'||again=='Y');
}
