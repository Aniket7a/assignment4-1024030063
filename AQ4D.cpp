#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;
    cin.ignore(); // Ignore newline

    vector<string> arr(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter string " << i+1 << ": ";
        getline(cin, arr[i]);
    }

    sort(arr.begin(), arr.end()); // Alphabetical order

    cout << "Strings in alphabetical order:\n";
    for (string s : arr) {
        cout << s << endl;
    }

    return 0;
}
