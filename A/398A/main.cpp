#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    // Case 1: No x cards
    if (b == 0) {
        cout << 1LL * a * a << '\n';
        cout << string(a, 'o') << '\n';
        return 0;
    }

    long long bestScore = LLONG_MIN;
    int bestK = 1;

    // Step 1: Find the optimal number of x groups
    for (int k = 1; k <= min(a + 1, b); k++) {

        int q = b / k;
        int r = b % k;

        long long score;

        if (k == 1) {
            score = 1LL * a * a - 1LL * b * b;
        }
        else {
            int big = a - k + 2;

            score = 1LL * big * big + (k - 2);

            score -= 1LL * r * (q + 1) * (q + 1);
            score -= 1LL * (k - r) * q * q;
        }

        if (score > bestScore) {
            bestScore = score;
            bestK = k;
        }
    }

    // Step 2: Build the string
    string s;

    if (bestK == 1) {
        s = string(a, 'o') + string(b, 'x');
    }
    else {
        int q = b / bestK;
        int r = b % bestK;

        for (int i = 0; i < bestK; i++) {

            int len = q + (i < r ? 1 : 0);

            s.append(len, 'x');

            if (i < bestK - 1) {

                if (i == 0) {
                    s.append(a - bestK + 2, 'o');
                }
                else {
                    s += 'o';
                }
            }
        }
    }

    // Step 3: Print answer
    cout << bestScore << '\n';
    cout << s << '\n';

    return 0;
}
