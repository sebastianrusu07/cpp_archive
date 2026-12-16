#include <iostream>
using namespace std;

int main()
{
    long long n;
    cin>>n;

    long long nextPower = 1,step=n,sum=0;
    for(int i=0;i<n;i++)
    {
        sum += nextPower * step;
        step--;
        nextPower *= 4;
    }
    cout<<sum;
    return 0;
}