#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    short num;
    cin >> num;

    short first = (num >> 8) & 0x00FF;
    short second = num << 8;

    num = first | second;
    cout << num;
    return 0;
}
