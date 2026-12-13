#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

ifstream cin("secventeneuniforme.in");
ofstream cout("secventeneuniforme.out");

int main(){
    int num,len=0,maxLen=0,countOfMaxLen=0;
    int prevTwo,prev;
    cin >> prevTwo >> prev;
    while(cin >> num && num!=-1){
        if(num != prev && num!=prevTwo && prev!=prevTwo){
            len++;
        }else{
            if(len>maxLen){
                maxLen = len;
                countOfMaxLen = 1;
            }else if(len==maxLen){
                countOfMaxLen++;
            }
            len = 0;
        }
        prevTwo = prev;
        prev = num;
    }
    if(len>maxLen){
        maxLen = len;
        countOfMaxLen = 1;
    }else if(len==maxLen){
        countOfMaxLen++;
    }
    cout << maxLen+2;
    return 0;
}
