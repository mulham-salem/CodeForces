#include <iostream>
#include <string>
using namespace std;

int main() {

    string s1, s2;
    cin >> s1 >> s2;

    int team1 = 0, team2 = 0;

    for (int i = 0; i < s1.length(); i += 2) {

        string a = s1.substr(i, 2);
        string b = s2.substr(i, 2);

        if ((a == "8<" && b == "[]") ||
            (a == "[]" && b == "()") ||
            (a == "()" && b == "8<")) {

            team1++;
        }

        else if ((b == "8<" && a == "[]") ||
                 (b == "[]" && a == "()") ||
                 (b == "()" && a == "8<")) {

            team2++;
        }
    }

    if (team1 > team2)
        cout << "TEAM 1 WINS";

    else if (team2 > team1)
        cout << "TEAM 2 WINS";

    else
        cout << "TIE";

    return 0;
}
