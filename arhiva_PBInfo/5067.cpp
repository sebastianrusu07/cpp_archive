#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
#include <unordered_map>
using namespace std;

int solve(int a[], int st, int dr)
{
    if (st > dr)
    {
        return -1;
    }
    int mid = (st + dr) / 2;
    return max(a[mid], max(solve(a,st,mid-1),solve(a,mid+1,dr)));
}

int main()
{
    int n;
    cin>>n;

    int a[100005];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    cout << solve(a,0,n-1);
    return 0;
}