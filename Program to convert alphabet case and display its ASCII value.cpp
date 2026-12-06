// Program to convert alphabet case and display its ASCII value
#include <iostream>
using namespace std;

int main() 
{
    char ch;
    cout << "Enter an alphabet: ";
    cin >> ch;

    if (ch >= 'A' && ch <= 'Z')
    {
        cout << "Lowercase: " << char(ch + 32) << "\n";
        cout<< "ASCII Value of Lowercase: " << int(ch+32)<<endl;
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        cout << "Uppercase: " << char(ch - 32) << "\n";
        cout<< "ASCII Value of Uppercase: " << int(ch-32)<<endl;
    }
    else
    {
        cout << "Not an alphabet!\n";
    }

    return 0;
}