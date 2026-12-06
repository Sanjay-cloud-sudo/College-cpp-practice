#include <iostream>
using namespace std;

int main() {
    cout << "Character  ASCII Value\n";
    cout << "-----------------------\n";

    for (char c = 'A'; c <= 'Z'; c++)
        cout << c << "          " << int(c) << "\n";

    cout << "\n";

    for (char c = 'a'; c <= 'z'; c++)
        cout << c << "          " << int(c) << "\n";

    cout << "\n";

    for (char c = '0'; c <= '9'; c++)
        cout << c << "          " << int(c) << "\n";

    return 0;
}
