#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("frecvimp.in");
ofstream cout("frecvimp.out");

int logarithmTwo(long long num)
{

    if ((num & (num-1)) != 0) return -1;
    long long power = 1;
    int idx=0;
    while (num != power)
    {
        power *= 2;
        idx++;
    }
    return idx;
}

int apps[69];

int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        long long num;
        cin >> num;

        long long ans = logarithmTwo(num);
        if (ans == -1) continue;
        apps[ans]++;
    }

    for (int i = 0; i <= 64; i++)
    {
        if (apps[i] % 2 != 0)
        {
            cout << (1LL << i);
            return 0;
        }
    }
    return 0;
}