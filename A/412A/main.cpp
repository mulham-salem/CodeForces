#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    int L = k - 1;
    int R = n - k;

    if (L <= R) {

        for (int i = k - 2; i >= 0; i--) {
            cout << "LEFT\n";
        }

        cout << "PRINT " << s[0] << '\n';

        for (int i = 1; i < n; i++) {
            cout << "RIGHT\n";
            cout << "PRINT " << s[i] << '\n';
        }

    } else {

        for (int i = k; i < n; i++) {
            cout << "RIGHT\n";
        }

        cout << "PRINT " << s[n - 1] << '\n';

        for (int i = n - 2; i >= 0; i--) {
            cout << "LEFT\n";
            cout << "PRINT " << s[i] << '\n';
        }
    }

    return 0;
}
