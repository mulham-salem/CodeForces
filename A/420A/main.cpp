#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    string allowed = "AHIMOTUVWXY";

    for (char c : s) {
        if (allowed.find(c) == string::npos) {
            cout << "NO";
            return 0;
        }
    }

    string rev = s;
    reverse(rev.begin(), rev.end());

    if (s == rev) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
