#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main()
{
    int a, b;
    cout << " enter the numbers:";
    cin >> a >> b;
    int lcm = (a * b) / gcd(a, b);
    cout << "LCM of " << a << " and " << b << " is: " << lcm << endl;

    return 0;
}