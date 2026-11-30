#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include <unordered_set>
using namespace std;

bool binSearch(int n,vector<int> arr,int target)
{
    int lf=0,ri=n-1;
    while (lf<=ri)
    {
        int mid = (lf+ri)/2;
        int num = arr[mid];

        if (num == target) return true;
        if (target < num)
        {
            ri = mid-1;
        }else
        {
            lf = mid+1;
        }
    }
    return false;
}

int main()
{
    int n;
    cin>>n;
    vector<int> searchInThis(n);
    for (int i=0;i<n;i++)
    {
        cin>>searchInThis[i];
    }

    int m;
    cin>>m;
    vector<int> searchForThese(m);
    for (int i=0;i<m;i++)
    {
        cin>>searchForThese[i];
    }

    for (int i=0;i<m;i++)
    {
        int num = searchForThese[i];
        auto ans = binSearch(n,searchInThis,num);
        cout<<ans<<' ';
    }
    return 0;
}