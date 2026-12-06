// ASCII value Table for A-Z, a-z, 0-9
#include <iostream>
using namespace std;

int main() {
    cout << "Character  ASCII Value\n";
    cout << "-----------------------\n";
    cout<<"ASCII Value from A-Z"<<endl;

    for (char ASCII = 'A'; ASCII <= 'Z'; ASCII++)
        cout << ASCII << "          " << int(ASCII)<<endl;
        cout << "\n";

    cout<<"ASCII Value from a-z"<<endl;
    for (char ASCII = 'a'; ASCII <= 'z'; ASCII++)
        cout << ASCII << "          " << int(ASCII) << "\n";

    cout << "\n";

    cout<<"ASCII Value from 0-9"<<endl;
    for (char ASCII = '0'; ASCII <= '9'; ASCII++)
        cout << ASCII << "          " << int(ASCII) << "\n";

    return 0;
}