#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;

    int sum = 0;

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;

        sum += a;
    }

    int need = abs(sum);

    int answer = (need + x - 1) / x;

    cout << answer << endl;

    return 0;
}
