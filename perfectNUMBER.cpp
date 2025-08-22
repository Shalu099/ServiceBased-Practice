#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "enter the numbr:";
    cin >> n;
    if (n <= 0)
    {
        cout << "Perfect number are positive integers only.";
        return 0;
    }
    int sum = 0;
    for (int i = 1; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    if (sum == n)
        cout << n << "is a perfect number.";
    else
        cout << n << "is not a perfect number.";

    return 0;
}