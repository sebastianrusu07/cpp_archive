#include <iostream>
#include <string>
#include <cctype>
#include <vector>
#include <algorithm>
#include <unordered_set>
using namespace std;

int main()
{
    string text;
    getline(cin,text);

    bool replaced = false;

    for(int i=0;i<text.length();i++)
    {
        if(isalpha(text[i]))
        {
            int idx = i;
            while(idx < text.length() && isalpha(text[idx]))
            {
                idx++;
            }

            int len = idx-i;
            if (len%2==0)
            {
                text.erase(i,len);
                text.insert(i,1,'#');
                replaced = true;
                idx = i+1;
            }

            i = idx-1;
        }
    }

    cout << (replaced ? text : "nu exista");
    return 0;
}