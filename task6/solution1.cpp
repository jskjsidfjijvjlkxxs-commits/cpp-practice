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
int order(const vector<int>& a) {
    bool up=true,down=true;
    for(size_t i=1;i<a.size();i++){ if(a[i]<a[i-1]) up=false; if(a[i]>a[i-1]) down=false; }
    return up?1:down?-1:0;
}
int main() {
    setup();
    int n; cout<<"Размер массива: "; cin>>n; if(n<=0) return 1;
    vector<int>a(n); cout<<"Элементы: "; for(int& x:a) cin>>x;
    int r=order(a); cout<<(r==1?"По возрастанию":r==-1?"По убыванию":"Не упорядочен")<<endl;
}
