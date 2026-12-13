#include <fstream>
using namespace std;

ifstream cin("crescator1.in");
ofstream cout("crescator1.out");

int main()
{
    int num,prev=-1,app=0;
    while(cin >> num)
    {
        if(num==prev || prev==-1)
        {
            app++;
        }else
        {

            if (app%2!=0)
            {
                cout << prev;
                return 0;
            }
            app = 1;
        }
        prev = num;
    }
    if (app%2!=0)
    {
        cout << prev;
        return 0;
    }
    cout << "nu exista";
    return 0;
}