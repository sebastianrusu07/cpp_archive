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
    for (int i = n-1; i >= 0; i--)
    {
        cout << a[i] << ' ';
    }
}

int nrcif(int num)
{
    if (num<=9) return num;
    return 1 + nrcif(num/10);
}

int semioglindit(int num)
{
    string s = to_string(num);
    if (s.length()%2!=0) return -1;
    string firstHalf = s.substr(0, s.length()/2);
    string secondHalf = s.substr(s.length()/2);
    return stoi(secondHalf + firstHalf);
}

void sortare(int n,int a[1005])
{
    sort(a,a+n);
}

void inlocuire(int n,int a[1005])
{
    for (int i = 0; i < n; i++)
    {
        int ans = semioglindit(a[i]);
        if (ans==-1) continue;
        a[i] = ans;
    }
}

int main()
{
    int n,a[1005];
    citire(n,a);
    inlocuire(n,a);
    sortare(n,a);
    afisare(n,a);
    return 0;
}