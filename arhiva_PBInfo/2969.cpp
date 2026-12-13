#include <fstream>
using namespace std;

ifstream cin("cautafibo.in");
ofstream cout("cautafibo.out");

long long fibonacci[55]={
    1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144, 233, 377, 610, 987, 1597, 2584, 4181, 6765, 10946, 17711, 28657, 46368, 75025, 121393, 196418, 317811, 514229, 832040, 1346269, 2178309, 3524578, 5702887, 9227465, 14930352, 24157817, 39088169, 63245986, 102334155, 165580141, 267914296, 433494437, 701408733, 1134903170, 1836311903, 2971215073, 4807526976, 7778742049, 12586269025, 20365011074, 32951280099, 53316291173, 86267571272
};

bool isFibonacci(long long num)
{
    int left = 0, right = 52;
    while (left <= right)
    {
        int middle = (left + right) / 2;
        if (num == fibonacci[middle])
        {
            return true;
        }
        if (num < fibonacci[middle])
        {
            right = middle - 1;
        }else
        {
            left = middle + 1;
        }
    }
    return false;
}

int main()
{
    long long num;
    int count = 0;
    while (cin >> num && num != -1)
    {
        if (isFibonacci(num))
        {
            count++;
        }
    }
    cout << count;
    return 0;
}