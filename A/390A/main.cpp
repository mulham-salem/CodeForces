#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    bool xSeen[101] = {};
    bool ySeen[101] = {};

    for (int i = 0; i < n; i++) {

        int x, y;
        cin >> x >> y;

        xSeen[x] = true;
        ySeen[y] = true;
    }

    int uniqueX = 0;
    int uniqueY = 0;

    for (int i = 0; i <= 100; i++) {

        if (xSeen[i]) {
            uniqueX++;
        }

        if (ySeen[i]) {
            uniqueY++;
        }
    }

    cout << min(uniqueX, uniqueY) << endl;

    return 0;
}
