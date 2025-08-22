#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "enter number:";
    cin >> n;
    long long sq = (long long)n * n;
    int temp = n;
    bool isAuto = true;

    while (temp > 0)
    {
        if (temp % 10 != sq % 10)
        {
            isAuto = false;
            break;
        }
        temp /= 10;
        sq /= 10;
    }
    if (isAuto)
        cout << n << " is an Automorphic Number";
    else
        cout << n << " is not an Automorphic Number";

    return 0;
}