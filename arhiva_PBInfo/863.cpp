#include <fstream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

ifstream cin("parole.in");
ofstream cout("parole.out");

int main()
{
    int passwords;
    cin >> passwords;

    int countOfValid = 0;
    for (int i = 0; i < passwords; i++)
    {
        string password;
        cin >> password;

        bool has8Characters = (password.size() >= 8);
        bool oneLowercase = false;
        bool oneUppercase = false;
        bool oneDigit = false;
        bool oneSpecialCharacter = false;

        string specialCharacters = ".,?!;:_@#";
        for (int j = 0; j < password.size(); j++)
        {
            if (isalpha(password[j]))
            {
                if (islower(password[j]))
                {
                    oneLowercase = true;
                }else
                {
                    oneUppercase = true;
                }
            }else if (isdigit(password[j]))
            {
                oneDigit = true;
            }else
            {
                if (specialCharacters.find(password[j]) != string::npos)
                {
                    oneSpecialCharacter = true;
                }
            }
        }

        countOfValid += has8Characters && oneLowercase && oneUppercase && oneDigit && oneSpecialCharacter;
    }
    cout << countOfValid;
    return 0;
}