#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include <unordered_set>
using namespace std;

void citire(int &n,int a[1005][1005])
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> a[i][j];
        }
    }
}

void afisare(int n, int a[1005][1005])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] << ' ';
        }
        cout << '\n';
    }
}

int sumcifpar(int num)
{
    if (num<=9) return num%2==0?num:0;
    return (num%10%2==0?num%10:0) + sumcifpar(num/10);
}

int sumcifimpar(int num)
{
    if (num<=9) return num%2!=0?num:0;
    return (num%10%2!=0?num%10:0) + sumcifimpar(num/10);
}

void inlocuire(int n, int a[1005][1005])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i==j || i+j+1==n)
            {
                a[i][j] = sumcifpar(a[i][j]);
            }else
            {
                a[i][j] = sumcifimpar(a[i][j]);
            }
        }
    }
}

int main()
{
    int n,a[1005][1005];
    citire(n,a);
    inlocuire(n,a);
    afisare(n,a);
    return 0;
}