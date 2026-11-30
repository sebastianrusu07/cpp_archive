#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include <unordered_set>
using namespace std;

void citire(int &n,int a[1005])
{
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
}

void afisare(int n, int a[1005])
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}

int nrcif(int num)
{
    if (num<=9) return 1;
    return nrcif(num/10) + 1;
}

int sumdiv(int num)
{
    int i = 1,sum = 0;
    for (; i*i<num; i++)
    {
        if (num % i == 0)
        {
            sum += i + num/i;
        }
    }
    if (i*i==num) sum+=i;
    return sum;
}

int sumfact(int num)
{
    int d=2,sum=0;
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
        sum+=d;
        while (num%d==0)
        {
            num/=d;
        }
    }
    return sum;
}

int main()
{
    int n,a[1005];
    citire(n,a);
    for (int i = 0; i < n; i++)
    {
        if (nrcif(a[i])%2==0)
        {
            a[i] = sumdiv(a[i]);
        }else
        {
            a[i] = sumfact(a[i]);
        }
    }
    afisare(n,a);
    return 0;
}