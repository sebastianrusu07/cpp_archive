#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main()
{
    string s;
    cin >> s;
    auto startPos = s.find('(');
    while (startPos != string::npos)
    {
        auto endPos = s.find(')');
        string repetitions = "";
        auto numberIdx = endPos+1;
        while (s[numberIdx] >= '0' && s[numberIdx] <= '9')
        {
            repetitions += s[numberIdx];
            numberIdx++;
        }
        string toRepeat = s.substr(startPos+1, endPos-startPos-1);
        s.erase(startPos,numberIdx-startPos);
        for (int i = stoi(repetitions); i > 0; i--)
        {
            s.insert(startPos, toRepeat);
        }
        startPos = s.find('(');
    }
    cout << s;
    return 0;
}