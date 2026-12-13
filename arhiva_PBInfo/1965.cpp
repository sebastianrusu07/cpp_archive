#include <fstream>
#include <iostream>
using namespace std;


int main()
{
    int remainingOperations;
    cin >> remainingOperations;
    remainingOperations--;

    string currentNum = "1";
    while (remainingOperations)
    {
        string buildNextNum = "";
        int idx=1,count=1;
        while (idx<currentNum.length())
        {
            if (currentNum[idx]==currentNum[idx-1])
            {
                count++;
            }else
            {
                string s = to_string(count) + currentNum[idx-1];
                buildNextNum += s;
                count=1;
            }
            idx++;
        }
        string s = to_string(count) + currentNum[idx-1];
        buildNextNum += s;
        currentNum = buildNextNum;
        remainingOperations--;
    }
    cout << currentNum;
    return 0;
}