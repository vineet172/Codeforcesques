#include <iostream>
#include <vector>
#include <utility> 
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<pair<int, int>> teams(n);
    for (int i = 0; i < n; ++i) {
        cin >> teams[i].first >> teams[i].second; 
    }

    int res = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (i != j) { 
                if (teams[i].first == teams[j].second) {
                    res++;
                }
            }
        }
    }

    cout << res << endl;
    return 0;
}
