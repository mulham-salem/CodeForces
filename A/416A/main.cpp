#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int low = -2000000000;
    int high = 2000000000;

    for (int i = 0; i < n; i++) {
        string sign;
        int x;
        char answer;

        cin >> sign >> x >> answer;

        if (answer == 'Y') {

            if (sign == ">") {
                low = max(low, x + 1);
            }
            else if (sign == "<") {
                high = min(high, x - 1);
            }
            else if (sign == ">=") {
                low = max(low, x);
            }
            else if (sign == "<=") {
                high = min(high, x);
            }

        }
        else {

            if (sign == ">") {
                high = min(high, x);
            }
            else if (sign == "<") {
                low = max(low, x);
            }
            else if (sign == ">=") {
                high = min(high, x - 1);
            }
            else if (sign == "<=") {
                low = max(low, x + 1);
            }
        }
    }

    if (low > high) {
        cout << "Impossible" << endl;
    }
    else {
        cout << low << endl;
    }

    return 0;
}
