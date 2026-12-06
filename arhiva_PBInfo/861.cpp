#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    string result;
    cin >> result;

    int doubleCount = 0;
    while (true)
    {
        string firstHalf = result.substr(0,result.size()/2);
        string secondHalf = result.substr(result.size()/2);
        reverse(firstHalf.begin(), firstHalf.end());
        if(firstHalf == secondHalf)
        {
            result = firstHalf;
            doubleCount++;
        }else
        {
            break;
        }
    }
    cout << doubleCount;
    return 0;
}