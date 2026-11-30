#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string a, b;

    cout << "Enter first string: ";
    cin >> a;

    cout << "Enter second string: ";
    cin >> b;

    if (a.length() != b.length()) {
        cout << "Not Anagrams";
        return 0;
    }

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    if (a == b)
        cout << "The strings are Anagrams";
    else
        cout << "The strings are Not Anagrams";

    return 0;
}
