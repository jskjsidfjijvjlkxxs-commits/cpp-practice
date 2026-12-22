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
size_t length(const string& s){size_t n=0;for(unsigned char c:s)if((c&0xC0)!=0x80)n++;return n;}
int main() {
    setup();
    string line,w,shortest,longest;cout<<"Введите строку: ";getline(cin,line);istringstream in(line);
    while(in>>w){if(shortest.empty()||length(w)<length(shortest))shortest=w;if(length(w)>length(longest))longest=w;}
    cout<<"Самое короткое слово: "<<shortest<<"\nСамое длинное слово: "<<longest<<endl;
}
