#include <fstream>
using namespace std;

ifstream cin("parimpar1.in");
ofstream cout("parimpar1.out");

int main()
{
    int n;
    cin >> n;

    int initialNumbers[5005];
    for (int i = 0; i < n; i++)
    {
        cin >> initialNumbers[i];
    }

    long long sum=0;
    for (int i = 0; i < n; i++)
    {
        int num;
        cin >> num;
        bool even = num % 2 == 0;
        for (int j = 0; j < n; j++)
        {
            if ((initialNumbers[j]%2!=0 && even)|| (initialNumbers[j]%2==0 && !even))
            {
                sum += 1LL * initialNumbers[j] * num;
            }
        }
    }
    cout << sum;
    return 0;
}