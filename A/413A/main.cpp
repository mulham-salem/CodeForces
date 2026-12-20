#include <iostream>
using namespace std;

int main() {
    int n, m, minTemp, maxTemp;
    cin >> n >> m >> minTemp >> maxTemp;

    bool minExists = false;
    bool maxExists = false;
    bool valid = true;

    for (int i = 0; i < m; i++) {
        int t;
        cin >> t;

        if (t < minTemp || t > maxTemp) {
            valid = false;
        }

        if (t == minTemp) {
            minExists = true;
        }

        if (t == maxTemp) {
            maxExists = true;
        }
    }

    int needed = 0;

    if (!minExists) {
        needed++;
    }

    if (!maxExists) {
        needed++;
    }

    if (valid && needed <= n - m) {
        cout << "Correct";
    } else {
        cout << "Incorrect";
    }

    return 0;
}
