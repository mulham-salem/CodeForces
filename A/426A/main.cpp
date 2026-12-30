#include <iostream>
using namespace std;

int main() {
    int n, s;
    cin >> n >> s;

    int sum = 0;
    int maxWater = 0;

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;

        sum += a;

        if (a > maxWater) {
            maxWater = a;
        }
    }

    sum -= maxWater;

    if (sum <= s) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}
