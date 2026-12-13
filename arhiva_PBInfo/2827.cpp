#include <fstream>
using namespace std;

ifstream cin("sir12.in");
ofstream cout("sir12.out");


int main()
{
    int num;
    int oddCount=0,big1=-1,big2=-1;
    while (cin >> num)
    {

        if (num%2!=0)
        {
            oddCount++;
            if (oddCount>3) break;
        }else
        {
            if (oddCount!=3) continue;

            if (num > big1)
            {
                big2 = big1;
                big1 = num;
            }else if (num > big2)
            {
                big2 = num;
            }
        }
    }
    if (big2==-1 || big1==-1)
    {
        cout << "Nu exista";
    }else
    {
        cout << big2 << ' ' << big1;
    }
    return 0;
}