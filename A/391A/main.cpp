#include <bits/stdc++.h>
using namespace std;

int main() {

    string s;
    cin >> s;

    int ans = 0;
    int i = 0;

    while (i < s.size()) {

        int count = 0;
        char current = s[i];

        while (i < s.size() && s[i] == current) {
            count++;
            i++;
        }

        if (count % 2 == 0) {
            ans++;
        }
    }

    cout << ans << '\n';

    return 0;
}
