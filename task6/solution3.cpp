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
vector<int> filter(const vector<int>& a,int sign){vector<int>b; for(int x:a)if(x*sign>0)b.push_back(x);return b;}
void print(const vector<int>& a){for(int x:a)cout<<x<<" ";cout<<endl;}
int main() {
    setup();
    srand(time(nullptr)); vector<int>a(10); for(int& x:a)x=rand()%201-100;
    cout<<"Исходный массив: ";print(a);cout<<"Положительные: ";print(filter(a,1));cout<<"Отрицательные: ";print(filter(a,-1));
}
