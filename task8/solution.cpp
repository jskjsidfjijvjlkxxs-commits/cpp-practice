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
bool ascending(const vector<int>& row){for(size_t i=1;i<row.size();i++)if(row[i]<row[i-1])return false;return true;}
int main() {
    setup();
    int n,m;cout<<"Размер матрицы: ";cin>>n>>m;if(n<=0||m<=0)return 1;
    vector<vector<int>> a(n,vector<int>(m));cout<<"Введите матрицу:\n";
    for(auto& row:a)for(int& x:row)cin>>x;
    for(int i=0;i<n;i++){cout<<"Строка "<<i+1<<": ";for(int x:a[i])cout<<x<<" ";cout<<(ascending(a[i])?"упорядочена":"не упорядочена")<<endl;}
}
