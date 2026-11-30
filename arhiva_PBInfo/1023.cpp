#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include <unordered_set>
using namespace std;

int cmmdc(int a,int b)
{
    if (b==0)return a;
    return cmmdc(b,a%b);
}

int solve(int st,int dr,int a[1005])
{
    if (st>=dr)
    {
        return a[st];
    }
    int mid = (st+dr)/2;
    return cmmdc(solve(st,mid-1,a),solve(mid+1,dr,a));
}

int main()
{
    int n;
    cin>>n;
    int a[1005];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout<<solve(0,n-1,a);
    return 0;
}