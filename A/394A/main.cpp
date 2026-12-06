#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int plusPos = s.find('+');
    int equalPos = s.find('=');

    int sticks[3];

    sticks[0] = plusPos;
    sticks[1] = equalPos - plusPos - 1;
    sticks[2] = s.size() - equalPos - 1;

    // Check if the expression is already correct
    if (sticks[0] + sticks[1] == sticks[2]) {
        cout << s << endl;
        return 0;
    }

    // Try all possible transfers
    for (int source = 0; source < 3; source++) {
        for (int destination = 0; destination < 3; destination++) {

            if (source == destination)
                continue;

            if (sticks[source] == 1)
                continue;

            // Move one stick
            sticks[source]--;
            sticks[destination]++;

            // Check the expression
            if (sticks[0] + sticks[1] == sticks[2]) {

                // Print the new expression
                for (int i = 0; i < sticks[0]; i++)
                    cout << "|";

                cout << "+";

                for (int i = 0; i < sticks[1]; i++)
                    cout << "|";

                cout << "=";

                for (int i = 0; i < sticks[2]; i++)
                    cout << "|";

                cout << endl;
                return 0;
            }

            // Restore original values
            sticks[source]++;
            sticks[destination]--;
        }
    }

    cout << "Impossible" << endl;

    return 0;
}
