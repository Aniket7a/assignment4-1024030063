#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    reverse(str.begin(), str.end()); // Using STL reverse
    cout << "Reversed string: " << str << endl;

    return 0;
}
