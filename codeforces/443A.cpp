#include <iostream>
#include <string>
#include <set>
#include <algorithm> 
using namespace std;
int main() {
    string line;
    getline(cin, line); 

    set<char> distinct_letters;

    for (char c : line) {
        if (c >= 'a' && c <= 'z') { 
            distinct_letters.insert(c);
        }
    }

    cout << distinct_letters.size() <<endl; 

    return 0;
}