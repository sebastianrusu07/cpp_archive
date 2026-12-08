#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

ifstream cin("numere25.in");
ofstream cout("numere25.out");

int main()
{
    int n;
    cin >> n;

    bool one = false;
    int lastChecked = 1,num;
    for (int i = 0; cin >> num && lastChecked <= n; i++)
    {
        while (lastChecked < num)
        {
            one = true;
            cout << lastChecked << ' ';
            lastChecked++;
        }
        lastChecked = num+1;
    }
    while (lastChecked <= n)
    {
        one = true;
        cout << lastChecked << ' ';
        lastChecked++;
    }
    if (!one) cout << "Nu exista";
    return 0;
}