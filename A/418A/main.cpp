#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    if (2 * k > n - 1) {
        cout << -1 << endl;
        return 0;
    }

    cout << n * k << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= k; j++) {

            int winner = i;
            int loser = (i + j) % n;

            cout << winner + 1 << " " << loser + 1 << endl;
        }
    }

    return 0;
}
