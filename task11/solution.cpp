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
struct Book {string author,title;int year;};
void print(const Book& b){cout<<b.author<<" | "<<b.title<<" | "<<b.year<<endl;}
void search(const vector<Book>& books,const string& author,int year){bool found=false;for(const auto& b:books)if((author.empty()||b.author==author)&&(year==0||b.year==year)){print(b);found=true;}if(!found)cout<<"Книги не найдены\n";}
int main() {
    setup();
    vector<Book> books={{"Толстой","Война и мир",1869},{"Достоевский","Преступление и наказание",1866},{"Булгаков","Мастер и Маргарита",1967}};
    Book b;cout<<"Фамилия автора: ";getline(cin,b.author);cout<<"Название: ";getline(cin,b.title);cout<<"Год: ";cin>>b.year;books.push_back(b);
    cout<<"Все книги:\n";search(books,"",0);cout<<"По автору:\n";search(books,b.author,0);cout<<"По году:\n";search(books,"",b.year);cout<<"По автору и году:\n";search(books,b.author,b.year);
}
