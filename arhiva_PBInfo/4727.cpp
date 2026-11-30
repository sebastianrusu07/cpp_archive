#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

bool isPalindrome(string word)
{
    string reversed = word;
    reverse(reversed.begin(), reversed.end());
    return word == reversed;
}

int main()
{
    unordered_map<string,int> wordCount;
    string word;
    while (cin >> word && word != "photolithography")
    {
        if (isPalindrome(word))
        {
            wordCount[word]++;
        }
    }
    pair<string,int> sortingArray[260];
    int idx=0;
    for (const auto& it : wordCount)
    {
        if (it.second == 0) continue;
        sortingArray[idx++] = it;
    }
    if (idx==0)
    {
        cout << "nu exista";
        return 0;
    }
    sort(sortingArray,sortingArray+idx);
    for (int i=0;i<idx;i++)
    {
        cout << sortingArray[i].first << " " << sortingArray[i].second << '\n';
    }
    return 0;
}