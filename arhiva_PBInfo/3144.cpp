#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

ifstream cin("cifre_romane.in");
ofstream cout("cifre_romane.out");

vector<vector<string>> numerals = {
    {"I","V","X"},
    {"X","L","C"},
    {"C","D","M"},
    {"M","(V)","(X)"},
    {"(X)","(L)","(C)"},
    {"(C)","(D)","(M)"},
    {"(M)","",""}
};

string transform(int digit,vector<string> keys)
{
    string result = "";
    string a = keys[0], b = keys[1],c = keys[2];
    switch (digit)
    {
    case 0 : break;
    case 1 : result+=a; break;
    case 2 : result+=a+a; break;
    case 3 : result+=a+a+a; break;
    case 4 : result+=a+b; break;
    case 5 : result+=b; break;
    case 6 : result+=b+a; break;
    case 7 : result+=b+a+a; break;
    case 8 : result+=b+a+a+a; break;
    case 9 : result+=a+c; break;
    }
    return result;
}

string toRoman(int num)
{
    string s = to_string(num),result = "";
    int len = s.length();
    for (int i=0;i<len;i++)
    {
        result += transform(s[i]-'0',numerals[len-i-1]);
    }
    return result;
}

int main()
{
    int n;
    cin>>n;
    cout << toRoman(n);
    return 0;
}