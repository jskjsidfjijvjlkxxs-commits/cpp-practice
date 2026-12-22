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
double center(const vector<double>& a){ double s=0; for(double x:a)s+=x; return s/a.size(); }
int farthest(const vector<double>& a,double c){int k=0; for(size_t i=1;i<a.size();i++) if(abs(a[i]-c)>abs(a[k]-c))k=i; return k;}
int main() {
    setup();
    vector<double>a(5); cout<<"Введите 5 координат: "; for(double& x:a)cin>>x;
    double c=center(a); int k=farthest(a,c);
    cout<<"Центр тяжести: "<<c<<"\nУдаляемая точка: "<<a[k]<<endl;
    a.erase(a.begin()+k); cout<<"Оставшиеся точки: "; for(double x:a)cout<<x<<" "; cout<<endl;
}
