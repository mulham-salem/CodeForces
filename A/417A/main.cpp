#include <bits/stdc++.h>
using namespace std;

int main() {
    int c, d;
    cin >> c >> d;

    int n, m;
    cin >> n >> m;

    int k;
    cin >> k;

    int required = n * m;

    int remaining = required - k;

    if (remaining <= 0) {
        cout << 0 << endl;
        return 0;
    }

    int full = remaining / n;
    int rem = remaining % n;

    int fullCost = full * min(c, n * d);

    int remCost = 0;

    if (rem > 0) {
        remCost = min(c, rem * d);
    }

    int answer = fullCost + remCost;

    cout << answer << endl;

    return 0;
}
