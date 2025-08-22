#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout << "entr the number:";
    cin >> n;
    int sq = n * n;
    int sum = 0;
    while (sq > 0)
    {
        sum += sq % 10;
        sq /= 10;
    }
    if (sum == n)
        cout << n << " is a neao Number";
    else
        cout << n << " is not a neon number";

    return 0;
}