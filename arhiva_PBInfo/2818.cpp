#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

ifstream cin("inserare2.in");
ofstream cout("inserare2.out");

int main()
{
    int n,m;
    cin >> n >> m;

    int left,right;
    cin >> left;
    for(int i=1; i<n; i++) cin >> right;

    int prev;
    cin >> prev;
    for (int i=1; i<m; i++)
    {
        int num;
        cin >> num;

        if (prev >= left)
        {
            cout << "imposibil";
            return 0;
        }else if (prev < left && right < num)
        {
            cout << i+1;
            return 0;
        }
        prev = num;
    }
    cout << "imposibil";
    return 0;
}