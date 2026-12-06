#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("changecase.in");
ofstream cout("changecase.out");

void setAllLowercase(string& s)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (isalpha(s[i]))
        {
            s[i] = tolower(s[i]);
        }
    }
}

void setAllUppercase(string& s)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (isalpha(s[i]))
        {
            s[i] = toupper(s[i]);
        }
    }
}

void setAllTitlecase(string& s)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (isalpha(s[i]))
        {
            if (i==0 || (!isdigit(s[i-1]) && !isalpha(s[i-1]))){
                s[i] = toupper(s[i]);
            }else
            {
                s[i] = tolower(s[i]);
            }
        }
    }
}

void setAllInvertcase(string& s)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (isalpha(s[i]))
        {
            if (i==0 || (!isdigit(s[i-1]) && !isalpha(s[i-1]))){
                s[i] = tolower(s[i]);
            }else
            {
                s[i] = toupper(s[i]);
            }
        }
    }
}

void setAllSentencecase(string& s)
{
    bool beginSentence = true;
    for (int i = 0; i < s.length(); i++)
    {
        if (isalpha(s[i]))
        {
            if (beginSentence)
            {
                s[i] = toupper(s[i]);
                beginSentence = false;
            }else
            {
                s[i] = tolower(s[i]);
            }
        }else if (s[i]=='.')
        {
            beginSentence = true;
        }
    }
}

int main()
{
    string type;
    cin >> type >> ws;

    string sentence;
    getline(cin, sentence);
    if (type == "lowercase")
    {
        setAllLowercase(sentence);
    }else if (type == "UPPERCASE")
    {
        setAllUppercase(sentence);
    }else if (type == "TitleCase")
    {
        setAllTitlecase(sentence);
    }else if (type == "iNVERTcASE")
    {
        setAllInvertcase(sentence);
    }else
    {
        setAllSentencecase(sentence);
    }

    cout << sentence;
    return 0;
}