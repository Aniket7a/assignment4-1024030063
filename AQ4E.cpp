#include <iostream>
#include <cctype>
using namespace std;

int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    char lower = tolower(ch); // Convert to lowercase
    cout << "Lowercase character: " << lower << endl;

    return 0;
}
