#include <fstream>
using namespace std;

ifstream cin("memory009.in");
ofstream cout("memory009.out");

bool appearsInFirst[31];
bool appearsInBoth[31];


int main()
{
    int n,m;
    cin >> n >> m;

    for (int i=0;i<n;i++)
    {
        short num;
        cin >> num;
        appearsInFirst[num] = true;
    }

    for (int i=0;i<m;i++)
    {
        short num;
        cin >> num;
        if (appearsInFirst[num])
        {
            appearsInBoth[num] = true;
        }
    }
    for (int i=0;i<=30;i++)
    {
        if (appearsInBoth[i])
        {
            cout << i << ' ';
        }
    }
    return 0;
}