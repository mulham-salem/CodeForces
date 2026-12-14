#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, p;
        cin >> n >> p;

        set<pair<int, int>> edges;

        // Step 1: Build the base graph
        for (int i = 0; i < n; i++) {

            int a = i;
            int b = (i + 1) % n;
            int c = (i + 2) % n;

            edges.insert({min(a, b), max(a, b)});
            edges.insert({min(a, c), max(a, c)});
        }

        // Step 2: Add p extra edges
        int extra = 0;

        for (int i = 0; i < n && extra < p; i++) {

            for (int j = i + 1; j < n && extra < p; j++) {

                if (edges.count({i, j}) == 0) {

                    edges.insert({i, j});
                    extra++;
                }
            }
        }

        // Step 3: Print all edges
        for (auto [u, v] : edges) {
            cout << u + 1 << " " << v + 1 << "\n";
        }
    }

    return 0;
}
