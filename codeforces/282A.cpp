#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    int s = 0;
    string x;
    for (int i = 0; i < t; ++i)
    {
        cin >> x;
        if (x == "X++" || x == "++X")
        {
            s++;
        }
        else
        {
            s--;
        }
    }
    cout << s << endl;
    return 0;
}