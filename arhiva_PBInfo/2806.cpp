#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

ifstream cin("secventapara.in");
ofstream cout("secventapara.out");

int main(){
    int num,len=0,maxLen=0,countOfMaxLen=0;
    while(cin >> num && num!=-1){
        if(num%2==0){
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
    }
    if(len>maxLen){
        maxLen = len;
        countOfMaxLen = 1;
    }else if(len==maxLen){
        countOfMaxLen++;
    }
    cout << countOfMaxLen;
    return 0;
}
