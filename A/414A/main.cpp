#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int m = n / 2;

    if (n == 1) {
        if (k == 0)
            cout << 1 << endl;
        else
            cout << -1 << endl;

        return 0;
    }

    if (k < m) {
        cout << -1 << endl;
        return 0;
    }

    long long x = k - m + 1;

    cout << x << " " << 2 * x;

    long long y = 2 * x + 1;

    for (int i = 1; i < m; i++) {
        cout << " " << y << " " << y + 1;
        y += 2;
    }

    if (n % 2 == 1) {
        cout << " " << y;
    }

    cout << endl;

    return 0;
}
