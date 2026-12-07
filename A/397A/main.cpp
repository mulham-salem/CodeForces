#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int l[105], r[105];

    for (int i = 1; i <= n; i++) {
        cin >> l[i] >> r[i];
    }

    int ans = 0;

    // Check every unit inside Alexey's segment
    for (int x = l[1]; x < r[1]; x++) {

        bool occupied = false;

        // Check all other students
        for (int i = 2; i <= n; i++) {

            if (l[i] <= x && x < r[i]) {
                occupied = true;
                break;
            }
        }

        // If no other student uses this unit
        if (!occupied) {
            ans++;
        }
    }

    cout << ans << '\n';

    return 0;
}
