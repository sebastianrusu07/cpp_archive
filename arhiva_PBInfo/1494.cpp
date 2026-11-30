#include <fstream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

ifstream cin("s_p_c.in");
ofstream cout("s_p_c.out");

int main()
{
    string word;
    vector<string> subjects;
    vector<string> actions;
    vector<string> complements;
    while (cin >> word && word != "a")
    {
        char type = word[word.length() - 1];
        word = word.substr(0, word.length() - 2);
        switch (type)
        {
        case 'S':
            {
                subjects.push_back(word); break;
            }
        case 'P':
            {
                actions.push_back(word); break;
            }
        case 'C':
            {
                complements.push_back(word); break;
            }
        }
    }
    sort(subjects.begin(), subjects.end());
    sort(actions.begin(), actions.end());
    sort(complements.begin(), complements.end());
    int subjectCount=subjects.size(),actionCount = actions.size(),complementCount = complements.size();
    for (int s=0;s<subjectCount;s++)
    {
        for (int a=0;a<actionCount;a++)
        {
            for (int c=0;c<complementCount;c++)
            {
                cout << subjects[s] + ' ' + actions[a] + ' ' + complements[c] << '\n';
            }
        }
    }
    return 0;
}