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
string process(const string& s){
    vector<string> chars;for(size_t i=0;i<s.size();){size_t j=i+1;while(j<s.size()&&(static_cast<unsigned char>(s[j])&0xC0)==0x80)j++;chars.push_back(s.substr(i,j-i));i=j;}
    string out;for(size_t i=0;i<chars.size();i++)if(chars[i]=="#"||!((i>0&&chars[i-1]=="#")||(i+1<chars.size()&&chars[i+1]=="#")))out+=chars[i];return out;
}
int main() {
    setup();
    ifstream in("F1.txt");ofstream out("F2.txt");if(!in||!out){cerr<<"Ошибка открытия файла\n";return 1;}
    string s;while(getline(in,s)){string t=process(s);cout<<s<<" -> "<<t<<endl;out<<t<<endl;}
}
