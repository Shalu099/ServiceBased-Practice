#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, rev = 0, digit;
    cout << " Enter the NUmber:";
    cin >> n;
    while (n > 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }
    cout << "Reversed Number: " << rev << endl;

    return 0;
}