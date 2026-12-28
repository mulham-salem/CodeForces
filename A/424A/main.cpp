#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int target = n / 2;

    int countX = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'X') {
            countX++;
        }
    }

    int changes = 0;

    if (countX > target) {

        for (int i = 0; i < n; i++) {
            if (countX == target) {
                break;
            }

            if (s[i] == 'X') {
                s[i] = 'x';
                countX--;
                changes++;
            }
        }

    } else if (countX < target) {

        for (int i = 0; i < n; i++) {
            if (countX == target) {
                break;
            }

            if (s[i] == 'x') {
                s[i] = 'X';
                countX++;
                changes++;
            }
        }
    }

    cout << changes << endl;
    cout << s << endl;

    return 0;
}
