#include <fstream>
#include <iostream>
using namespace std;


int main()
{
    string num;
    cin >> num;

    bool foundFirstEven = false;
    for (int i = 0; i < num.length(); i++)
    {
        char& c = num[i];
        if (foundFirstEven)
        {
            c='1';
        }
        if (c%2==0)
        {
            if (!foundFirstEven)
            {
                foundFirstEven = true;
                c++;
            }
        }
    }
    cout << num;
    return 0;
}