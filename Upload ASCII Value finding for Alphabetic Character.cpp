// Validates that input contains only alphabetic characters (A-Z, a-z)
#include <iostream>
#include <string>
using namespace std;

int main() 
{
    string input;
    char ch;
    cout << "Enter a character: ";
    getline(cin, input);
    if (input.length()!=1)
    {
        cout<<"Error: You have to enter only one character, as the ASCII value is found for only one character."<<endl;
    }
    else
    {
        char ch=input[0];
        if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
        {
        cout << "You entered: " << ch << "\n";
        cout << "ASCII value of '" << ch << "' is: " << int(ch) << "\n";
        }
    else
    {
        cout<<"Invalid Output"<<endl;
    }
    }
    return 0;
}