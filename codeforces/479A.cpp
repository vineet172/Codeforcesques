#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    int max_val = 0;

    max_val = max({a + b + c,
                   a * b * c,
                   (a + b) * c,
                   a * (b + c),
                   a + b * c,
                   a * b + c});

    cout << max_val << endl;

    return 0;
}