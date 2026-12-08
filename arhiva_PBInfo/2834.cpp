#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

ifstream cin("sir13.in");
ofstream cout("sir13.out");

int main()
{
    int num;
    int lastEven = -1,lastOdd = -1;
    while (cin >> num)
    {
        if (num%2==0)
        {
            if (lastEven == -1)
            {
                lastEven = num;
            }else if (lastEven <= num)
            {
                lastEven = num;
            }else
            {
                cout << "NU";
                return 0;
            }
        }else
        {
            if (lastOdd == -1)
            {
                lastOdd = num;
            }else if (lastOdd >= num)
            {
                lastOdd = num;
            }else
            {
                cout << "NU";
                return 0;
            }
        }
    }
    cout << "DA";
    return 0;
}