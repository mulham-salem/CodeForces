#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int n = 0, i = 0, e = 0, t = 0;
    for (char c : s) {
        if (c == 'n') n++;
        else if (c == 'i') i++;
        else if (c == 'e') e++;
        else if (c == 't') t++;
    }

    int ans = 0;
    if (i >= 1 && t >= 1 && e >= 3) {
        int k = min({i, t, e / 3, (n - 1) / 2});
        ans = max(0, k);
    }

    cout << ans << endl;
    return 0;
}
