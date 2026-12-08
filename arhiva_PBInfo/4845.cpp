#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

ifstream cin("bac.in");
ofstream cout("bac.out");

int main()
{
    int availableStart, availableEnd;
    cin >> availableStart >> availableEnd;

    int freeStart, freeEnd;
    int convenientMuseums = 0,lastConvenient = 0, idx=0;
    while (cin >> freeStart >> freeEnd)
    {
        idx++;
        int spendableHours = min(availableEnd, freeEnd) - max(availableStart, freeStart);
        if (spendableHours >= 1)
        {
            convenientMuseums++;
            lastConvenient = idx;
        }
    }
    cout << convenientMuseums << ' ' << lastConvenient;
    return 0;
}