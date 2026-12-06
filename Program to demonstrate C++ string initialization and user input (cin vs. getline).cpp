// Program to demonstrate C++ string initialization and user input (cin vs. getline)
#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string a= {1,4,6,9,5};    // empty string: ""
    string b = "C++";         // direct initialization
    string c("Programming");  // constructor initialization
    string d(5, '*');         // "*****" repeat character
    string e = b;             // copy

    cout << "a: " << "size=" << a.size() << "\n";
    cout << "b: " << b << "\n";
    cout << "c: " << c << "\n";
    cout << "d: " << d << "\n";
    cout << "e: " << e << "\n";

    string full;
    char first[3]={'a','b','\0'};
    cout << "Enter first name (single word): ";
    cin >> first;  // reads one token
    cin.ignore(); // clear leftover newline

    cout << "Enter full name (can have spaces): ";
    getline(cin, full);    // reads a whole line

    cout << "Hi " << first << "! Your full name is: " << full << "\n";
}