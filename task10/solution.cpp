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
void filter(vector<vector<int>>& a,int exam){a.erase(remove_if(a.begin(),a.end(),[exam](const vector<int>& r){return r[exam]==2;}),a.end());}
void print(const vector<vector<int>>& a){for(const auto& r:a){for(int x:r)cout<<x<<" ";cout<<endl;}}
int main() {
    setup();
    ifstream in("input.txt");if(!in){cerr<<"Ошибка открытия файла\n";return 1;}
    vector<vector<int>> a;int id,x,y,z;while(in>>id>>x>>y>>z)a.push_back({id,x,y,z});
    cout<<"Исходная матрица (номер и три оценки):\n";print(a);
    for(int i=1;i<=3;i++){filter(a,i);cout<<"После экзамена "<<i<<":\n";print(a);}
    ofstream out("output.txt");for(const auto& r:a){for(int x:r)out<<x<<" ";out<<endl;}
}
