#include <iostream>
#include <string>
using namespace std;
int main() {
    string program;
    cin >> program; 

    bool producesOutput = false;
    for (char c : program) {
        if (c == 'H' || c == 'Q' || c == '9') {
            producesOutput = true;
            break; 
        }
    }

    if (producesOutput) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
