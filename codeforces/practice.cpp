#include <iostream>

using namespace std;

int sum(int n){
    int cnt = 0;

    while (n>0)
    {
        cnt = cnt +1;

        n = n/10;
    }
    return cnt;
}
int main(){

cout << sum(102830);
    
}