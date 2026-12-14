#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int ans = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            int x;
            cin >> x;

            if (i == j) {
                ans ^= x;
            }
        }
    }

    int q;
    cin >> q;

    string result;

    while (q--) {

        int type;
        cin >> type;

        if (type == 1 || type == 2) {
            int i;
            cin >> i;

            ans ^= 1;
        }
        else {
            result += char('0' + ans);
        }
    }

    cout << result << '\n';

    return 0;
}
