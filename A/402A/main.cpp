#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, a, b, v;
    cin >> k >> a >> b >> v;

    int boxes1 = (a + k * v - 1) / (k * v);

    int sectionsNeeded = (a + v - 1) / v;

    int boxes2 = max(0, sectionsNeeded - b);

    int answer = max(boxes1, boxes2);

    cout << answer << '\n';

    return 0;
}
