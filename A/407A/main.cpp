#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    for (int x = 1; x <= a; x++) {
        for (int y = 1; y <= a; y++) {

            if (x * x + y * y == a * a &&
                (b * x) % a == 0 &&
                (b * y) % a == 0 &&
                a * y != b * x) {

                cout << "YES\n";

                cout << 0 << " " << 0 << "\n";
                cout << x << " " << y << "\n";

                cout << -(b * y / a) << " "
                     << (b * x / a) << "\n";

                return 0;
            }
        }
    }

    cout << "NO\n";

    return 0;
}
