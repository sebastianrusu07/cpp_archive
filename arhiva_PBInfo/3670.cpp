#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("afin1.in");
ofstream cout("afin1.out");

bool isInefficient(int a, int b)
{
    int previouslyAppeared[26];
    for(int i = 0; i < 26; i++)
    {
        previouslyAppeared[i] = 0;
    }
    for (int i = 0; i < 26; i++)
    {
        int res = ((a * i + b) % 26 + 26) % 26;
        if (previouslyAppeared[res] != 0)
        {
            return true;
        }
        previouslyAppeared[res] = 1;
    }
    return false;
}

int main()
{
    int a, b;
    cin >> a >> b;

    if (isInefficient(a, b))
    {
        cout << -1;
        return 0;
    }

    int invA = 1;
    for (int i = 1; i < 26; i++)
    {
        if (((a * i) % 26 + 26) % 26 == 1)
        {
            invA = i;
            break;
        }
    }

    string toDecode;
    cin >> toDecode;
    for (char c : toDecode)
    {
        cout << char(((invA * ((c - 'a') - b)) % 26 + 26) % 26 + 'a');
    }
    return 0;
}
