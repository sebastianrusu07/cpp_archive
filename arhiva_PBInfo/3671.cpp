#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

ifstream cin("autokey.in");
ofstream cout("autokey.out");

int main()
{
    string code,key;
    cin>>code>>key;
    key+=code;
    for(int i=0;i<code.length();i++)
    {
        int codeIdx = code[i]-'A';
        int keyIdx = key[i]-'A';
        cout << char((codeIdx+keyIdx)%26+'A');
    }
    return 0;
}