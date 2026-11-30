#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

ifstream cin("summit.in");
ofstream cout("summit.out");

long long sums[1000005];

int binSearch(int n,long long arr[],long long target)
{
    int lf=0,ri=n-1;
    while (lf<=ri)
    {
        int mid = (lf+ri)/2;
        long long num = arr[mid];

        if (num == target) return mid+1;
        if (target < num)
        {
            ri = mid-1;
        }else
        {
            lf = mid+1;
        }
    }
    return 0;
}

int main()
{
    int n;
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>sums[i];
        if (i!=0) sums[i] += sums[i-1];
    }

    for (int i=0;i<n;i++)
    {
        long long target = sums[i];
        if (i!=0) target -= sums[i-1]; //reconstruct original number from nums[i] + s[i-1] = s[i];
        cout << binSearch(n,sums,target) << '\n';
    }
    return 0;
}