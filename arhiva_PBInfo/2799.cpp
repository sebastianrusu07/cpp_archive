#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int num;
    cin >> num;

    int mask = 1,maskTwo=1;
    while(mask & num){
        mask = mask << 1;
        maskTwo = maskTwo | mask;
    }
    int ans = num ^ maskTwo;
    cout << ans;
    return 0;
}