#include <iostream>
#include <cmath>
using namespace std;

int main() {

    long long n;
    cin >> n;

    if (n == 0) {
        cout << 1 << endl;
    }
    else {
        long long ans = 4 * (long long)floor(n * sqrt(2.0));

        cout << ans << endl;
    }

    return 0;
}
