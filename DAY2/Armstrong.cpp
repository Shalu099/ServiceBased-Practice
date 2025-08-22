#include <bits/stdc++.h>
using namespace std;

int countdig(int n)
{
    if (n == 0)
        return 0;
    return 1 + countdig(n / 10);
}

int armstrong(int n, int digit)
{
    if (n == 0)
        return 0;
    return pow(n % 10, digit) + armstrong(n / 10, digit);
}
int main()
{
    int num;
    cout << "Enter the number:";
    cin >> num;

    int dig = (num == 0) ? 1 : countdig(num);
    int sum = armstrong(num, dig);

    if (sum == num)
        cout << num << "is a armstrong number.";
    else
        cout << num << "is not a armstrong number.";

    return 0;
}