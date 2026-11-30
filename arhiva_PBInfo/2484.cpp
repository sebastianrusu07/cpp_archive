#include <fstream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

ifstream cin("key.in");
ofstream cout("key.out");

int main()
{
    int t,n;
    string target;
    cin >> t >> target >> n;

    if (t==1)
    {
        int allBad=0,twoBad=0,oneBad=0,noBad=0;
        for (int i=0;i<n;i++)
        {
            int cost;
            string key;
            cin >> key >> cost;

            int bad = 0;
            for (int j=0;j<3;j++)
            {
                if (key[j]!=target[j]) bad++;
            }
            switch (bad)
            {
            case 0: noBad++; break;
            case 1: oneBad++; break;
            case 2: twoBad++; break;
            case 3: allBad++; break;
            }
        }
        cout << allBad << ' ' << twoBad << ' ' << oneBad << ' ' << noBad;
    }else
    {
        int totalToPay=0;
        for (int i=0;i<n;i++)
        {
            int cost;
            string key;
            cin >> key >> cost;

            int perLetterCost = cost/3;

            int bad = 0;
            for (int j=0;j<3;j++)
            {
                if (key[j]!=target[j]) bad++;
            }
            totalToPay += perLetterCost*bad;
        }
        cout << (totalToPay==0?"GRATIS":to_string(totalToPay));
    }
    return 0;
}