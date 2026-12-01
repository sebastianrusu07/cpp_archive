#include <fstream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("email.in");
ofstream cout("email.out");

int main()
{
    unordered_map<string,int> counter;
    string word;
    while (cin >> word && word!="mmm")
    {
        string domain = word.substr(word.find('@')+1);
        counter[domain]++;
    }
    vector<pair<string,int>> sortingArray;
    for (const auto& i : counter)
    {
        sortingArray.push_back({i.first,i.second});
    }
    sort(sortingArray.begin(),sortingArray.end(),[&](pair<string,int> a,pair<string,int> b)
    {
        if (a.second==b.second)
        {
            return a.first<b.first;
        }
        return a.second > b.second;
    });
    cout << sortingArray.size() << '\n';
    for (const auto& i : sortingArray)
    {
        cout << i.first << " " << i.second << '\n';
    }
    return 0;
}