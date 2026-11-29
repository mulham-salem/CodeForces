#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> x(n);

    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }

    sort(x.begin(), x.end());

    multiset<int> piles;

    for (int i = 0; i < n; i++) {

        int strength = x[i];

        auto it = piles.upper_bound(strength);

        if (it != piles.begin()) {

            --it;

            int pileSize = *it;

            piles.erase(it);

            piles.insert(pileSize + 1);

        } else {

            piles.insert(1);
        }
    }

    cout << piles.size() << endl;

    return 0;
}
