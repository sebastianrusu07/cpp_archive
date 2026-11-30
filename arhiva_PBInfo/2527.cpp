#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

ifstream cin("hanoi.in");
ofstream cout("hanoi.out");

void hanoi(int n,char from,char aux,char to)
{
    if (n==1)
    {
        cout << from << "->" << to << '\n';
        return;
    }

    hanoi(n-1,from,to,aux);
    cout << from << "->" << to << '\n';
    hanoi(n-1,aux,from,to);
}

int main()
{
    int n;
    cin >> n;

    cout << (1<<n)-1 << '\n';
    hanoi(n,'A','B','C');

    return 0;
}