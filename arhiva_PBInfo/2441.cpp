#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main()
{
    vector<string> words;
    string word;
    while (cin >> word && word != "a")
    {
        words.push_back(word);
    }
    for (int i = 0; i < words.size(); i++)
    {
        if (words[i].size()%2==0) continue;
        string target = words[i];
        target.insert(target.size()/2,1,target[target.size()/2]);
        if (find(words.begin(),words.end(),target)!=words.end())
        {
            cout << "DA";
            return 0;
        }
    }
    cout << "NU";
    return 0;
}