#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, p, k;
    cin >> n >> p >> k;

    int L = p - k;
    int R = p + k;

    // Step 1: Print left button
    if (L > 1) {
        cout << "<< ";
    }

    // Step 2: Print pages
    for (int i = max(1, L); i <= min(n, R); i++) {

        if (i == p) {
            cout << "(" << i << ") ";
        }
        else {
            cout << i << " ";
        }
    }

    // Step 3: Print right button
    if (R < n) {
        cout << ">> ";
    }

    return 0;
}
