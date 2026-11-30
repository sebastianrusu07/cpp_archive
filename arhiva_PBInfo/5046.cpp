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

int nrdiv(int num)
{
    int i = 1,sum = 0;
    for (; i*i<num; i++)
    {
        if (num % i == 0)
        {
            sum += 2;
        }
    }
    if (i*i==num) sum += 1;
    return sum;
}

int nrfact(int num)
{
    int d=2,count=0;
    while (num>1)
    {
        while (num%d!=0 && d*d<=num)
        {
            d++;
        }
        if (d*d>num)
        {
            d=num;
        }
        count++;
        while (num%d==0)
        {
            num/=d;
        }
    }
    return count;
}

void inlocuire(int n, int a[1005][1005])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i==j || i+j+1==n)
            {
                a[i][j] = nrdiv(a[i][j]);
            }else
            {
                a[i][j] = nrfact(a[i][j]);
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