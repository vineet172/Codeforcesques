#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> resArr(n);

    for (int i = 0; i < n; ++i) {
        int receiver;
        cin >> receiver;

        resArr[receiver - 1] = i + 1;
    }

    for (int i = 0; i < resArr.size(); ++i) {
        cout << resArr[i] << (i == resArr.size() - 1 ? "" : " ");
    }
    cout << endl;

    return 0;
}