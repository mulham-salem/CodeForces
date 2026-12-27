#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, a, b;
    cin >> n >> a >> b;

    vector<int> likesA(n + 1, 0); // 1 if Arthur likes it
    vector<int> likesB(n + 1, 0); // 1 if Alexander likes it

    for (int i = 0; i < a; i++) {
        int x;
        cin >> x;
        likesA[x] = 1;
    }
    for (int i = 0; i < b; i++) {
        int x;
        cin >> x;
        likesB[x] = 1;
    }

    for (int i = 1; i <= n; i++) {
        if (likesA[i]) {
            cout << 1;
        } else {
            cout << 2;
        }
        if (i < n) cout << " ";
    }
    cout << endl;

    return 0;
}
