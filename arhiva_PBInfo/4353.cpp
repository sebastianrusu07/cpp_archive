#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include <unordered_set>
using namespace std;

int binSearch(const vector<int>& arr,int target,int x,int y)
{
    int lf=x,ri=y;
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
    int evensInFirst=0,oddsInSecond=0;
    for (int i=0;i<m;i++)
    {
        int num;
        cin >> num;
        if (num%2==0)
        {
            evensInFirst += binSearch(searchInThis,num,0,n/2);
        }else
        {
            oddsInSecond += binSearch(searchInThis,num,n/2,n-1);
        }
    }
    cout<<evensInFirst<<" "<<oddsInSecond;
    return 0;
}