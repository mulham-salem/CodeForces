#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int ans = -1000000000;

    for (int l = 0; l < n; l++) {
        for (int r = l; r < n; r++) {

            vector<int> inside, outside;
            int currentSum = 0;

            for (int i = 0; i < n; i++) {

                if (i >= l && i <= r) {
                    inside.push_back(a[i]);
                    currentSum += a[i];
                }
                else {
                    outside.push_back(a[i]);
                }
            }

            sort(inside.begin(), inside.end());

            sort(outside.rbegin(), outside.rend());

            int swaps = min(k, (int)inside.size());
            swaps = min(swaps, (int)outside.size());

            for (int i = 0; i < swaps; i++) {

                if (outside[i] > inside[i]) {
                    currentSum += outside[i] - inside[i];
                }
                else {
                    break;
                }
            }

            ans = max(ans, currentSum);
        }
    }

    cout << ans << endl;

    return 0;
}
