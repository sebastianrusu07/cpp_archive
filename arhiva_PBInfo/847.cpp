#include <fstream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    unordered_map<string,int> counter;
    string word;
    while (cin >> word && word!="mmm")
    {
        counter[word]++;
    }
    vector<pair<string,int>> sortingArray;
    for (const auto& i : counter)
    {
        sortingArray.push_back({i.first,i.second});
    }
    sort(sortingArray.begin(),sortingArray.end(),[&](pair<string,int> a,pair<string,int> b)
    {
        return a.first < b.first;
    });
    for (const auto& i : sortingArray)
    {
        cout << i.first << " " << i.second << '\n';
    }
    return 0;
}