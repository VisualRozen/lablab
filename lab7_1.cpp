#include <iostream>
#include <string>

using namespace std;

int main() {
    cout << "Create a password: ";
    string password;
    cin >> password;

    string lucky = "777";
    string unlucky = "7777";

    if (password.length() == 9 && 
        password.find(lucky) != string::npos && 
        password.find(unlucky) == string::npos) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
        return 0;
    }
}