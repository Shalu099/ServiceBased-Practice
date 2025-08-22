#include <bits/stdc++.h>
using namespace std;
int main()
{
    int num;
    cout << "entr the numnbr:";
    cin >> num;
    if (num == 0)
    {
        cout << "zero";
        return 0;
    }
    if (num < 0)
    {
        cout << "Minus ";
        num = abs(num);
    }
    string words[] = {"Zero", "One", "Two", "Three", "Four",
                      "Five", "Six", "Seven", "Eight", "Nine"};
    vector<int> digits;
    while (num > 0)
    {
        digits.push_back(num % 10);
        num /= 10;
    }
    for (int i = digits.size() - 1; i >= 0; i--)
    {
        cout << words[digits[i]] << " ";
    }
    return 0;
}