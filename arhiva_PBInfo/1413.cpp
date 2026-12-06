#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("constructpalindrom.in");
ofstream cout("constructpalindrom.out");

bool isPalindrome(string s)
{
    string reversed = s;
    reverse(reversed.begin(), reversed.end());
    return s == reversed;
}

int main()
{
    int n;
    cin >> n;

    for (int i=0; i<n; i++)
    {
        string word;
        cin >> word;
        int left=0, right=word.size()-1;
        while (left<right && word[left]==word[right])
        {
            left++;
            right--;
        }
        if (left<right)
        {
            string withoutLeft = word,withoutRight = word;
            withoutLeft.erase(left,1);
            withoutRight.erase(right,1);
            if (isPalindrome(withoutLeft) || isPalindrome(withoutRight))
            {
                cout << "YES";
            }else
            {
                cout << "NO";
            }
        }else
        {
            cout << "YES";
        }
        cout << '\n';
    }

    return 0;
}