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
    double a[10],sum=0; int best=0,worst=0;
    for(int i=0;i<10;i++){cout<<"Корова №"<<i+1<<": ";if(!(cin>>a[i])||a[i]<0)return 1;sum+=a[i];if(a[i]>a[best])best=i;if(a[i]<a[worst])worst=i;}
    cout<<"Общий надой: "<<sum<<" л\nМаксимум: корова №"<<best+1<<" ("<<a[best]<<" л)\nМинимум: корова №"<<worst+1<<" ("<<a[worst]<<" л)\n";
}
