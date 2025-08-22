#include <bits/stdc++.h>
using namespace std;
int main()
{
    int num, rev = 0, digit,original;
    cout << "entr the number:";
    cin >> num;

    original = num;
    while (num > 0)
    {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }

    if (original == rev)
          cout << original << "is a palindrome." << endl;
    else
        cout << original << "is not a palindrome." << endl;
    return 0;
}