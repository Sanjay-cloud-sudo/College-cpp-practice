// Basic String Operations in C++
#include <iostream>
using namespace std;

int main() {
    string s = "Hello";
    cout << "Length: " << s.length() << "\n";    // or s.size()

    cout << "First char: " << s[0] << "\n";
    s[0] = 'Y';                                  // mutate
    cout << "After change: " << s << "\n";

    s.push_back('#');        // "Yello#"
    cout<<"Output show #: "<<s<<endl;
    s.pop_back();            // "Yello"
    s += " World";           // concatenation
    string t = s + "!!!";    // new string
    cout << "s: " << s << "\n";
    cout << "t: " << t << "\n";
    return 0;
}
