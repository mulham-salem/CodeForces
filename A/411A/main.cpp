#include <iostream>
using namespace std;

int main() {
    string password;
    cin >> password;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;

    for (int i = 0; i < password.length(); i++) {

        if (password[i] >= 'A' && password[i] <= 'Z')
            hasUpper = true;

        if (password[i] >= 'a' && password[i] <= 'z')
            hasLower = true;

        if (password[i] >= '0' && password[i] <= '9')
            hasDigit = true;
    }

    if (password.length() >= 5 &&
        hasUpper && hasLower && hasDigit) {

        cout << "Correct";
    }
    else {
        cout << "Too weak";
    }

    return 0;
}
