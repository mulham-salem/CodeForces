#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {

        string s;
        cin >> s;

        vector<pair<int, int>> ans;

        // Step 1: Try all possible dimensions
        for (int a = 1; a <= 12; a++) {

            if (12 % a != 0)
                continue;

            int b = 12 / a;

            // Step 2: Check every column
            for (int j = 0; j < b; j++) {

                bool good = true;

                // Step 3: Check every row in this column
                for (int i = 0; i < a; i++) {

                    int index = i * b + j;

                    if (s[index] != 'X') {
                        good = false;
                        break;
                    }
                }

                // Step 4: If column is good, table is good
                if (good) {
                    ans.push_back({a, b});
                    break;
                }
            }
        }

        // Step 5: Print answer
        cout << ans.size();

        for (auto p : ans) {
            cout << " " << p.first << "x" << p.second;
        }

        cout << "\n";
    }

    return 0;
}
