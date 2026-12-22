#include <iostream>
using namespace std;

int main() {

    int n, m;
    cin >> n >> m;

    int ans[101] = {};

    for (int i = 0; i < m; i++) {

        int b;
        cin >> b;

        for (int j = b; j <= n; j++) {

            if (ans[j] == 0) {
                ans[j] = b;
            }

        }
    }

    for (int i = 1; i <= n; i++) {
        cout << ans[i] << " ";
    }

    return 0;
}
