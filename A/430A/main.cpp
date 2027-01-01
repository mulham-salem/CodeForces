#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<pair<int, int>> points(n);

    for (int i = 0; i < n; i++) {
        cin >> points[i].first;

        points[i].second = i;
    }

    // Sort points by coordinate
    sort(points.begin(), points.end());

    vector<int> ans(n);

    // Color points alternately
    for (int i = 0; i < n; i++) {
        int index = points[i].second;

        ans[index] = i % 2;
    }

    // Print answer
    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    cout << endl;

    return 0;
}
