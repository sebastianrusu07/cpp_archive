#include <fstream>
#include <string>
using namespace std;

ifstream cin("bomboane4.in");
ofstream cout("bomboane4.out");

__int128 cmmdc(__int128 a, __int128 b)
{
    if (b==0)
    {
        return a;
    }
    return cmmdc(b,a%b);
}

__int128 cmmmc(__int128 a, __int128 b)
{
    return a / cmmdc(a, b) * b;
}

void print(__int128 n)
{
    if (n >= 10)
    {
        print(n / 10);
    }
    cout << (int)(n % 10);
}

int main()
{
    unsigned long long p,q;
    cin >> p >> q;

    __int128 ans = cmmmc(p,q) - 1LL;
    print(ans);
    return 0;
}



