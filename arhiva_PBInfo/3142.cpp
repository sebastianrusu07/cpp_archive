#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("polybius.in");
ofstream cout("polybius.out");

char table[6][6];

void setTable(string key)
{
    for (int i=0;i<25;i++)
    {
        table[i/5][i%5] = key[i];
    }
}

string encrypt(const string& word,const string& key)
{
    string ans = "";
    for (int i=0;i<word.length();i++)
    {
        auto pos = key.find(word[i]);
        ans += pos/5 + 1 + '0';
        ans += pos%5 + 1 + '0';
    }
    return ans;
}

void decrypt(string word)
{
    reverse(word.begin(),word.end());
    while (word.length()>=2)
    {
        int line = word[word.length()-1] - '0' - 1;
        int column = word[word.length()-2] - '0' - 1;
        char resultingChar = table[line][column];
        cout << resultingChar; // Do not blame me for the 2 mb size constraint
        word.pop_back();
        word.pop_back();
    }
}

int main()
{
    int t;
    cin >> t;

    string key;
    cin >> key;

    setTable(key);

    if (t==1)
    {
        string toEncrypt;
        cin >> toEncrypt;
        string encrypted = encrypt(toEncrypt,key);
        cout << encrypted;
    }else
    {
        string toDecrypt;
        cin >> toDecrypt;
        decrypt(toDecrypt);
    }
    return 0;
}