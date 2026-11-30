#include <fstream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

ifstream cin("align.in");
ofstream cout("align.out");

int main()
{
    int n;
    char d;
    cin >> n >> d >> ws;

    if (d=='S')
    {
        for(int i=0;i<n;i++)
        {
            string line;
            getline(cin, line);
            reverse(line.begin(), line.end());
            while (line[line.length()-1]==' ') line.pop_back();
            reverse(line.begin(), line.end());
            cout << line << '\n';
        }
    }else
    {
        int maxLen = 0;
        vector<string> lines(n);
        for(int i=0;i<n;i++)
        {
            getline(cin,lines[i]);
            maxLen = max(maxLen,int(lines[i].length()));
        }
        for(int i=0;i<n;i++)
        {
            while (lines[i].length()<maxLen)
            {
                lines[i] = " " + lines[i];
            }
            cout << lines[i] << '\n';
        }
    }
    return 0;
}