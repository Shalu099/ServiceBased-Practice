// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int dig;
//     cout << "Enter the Digit:";
//     cin >> dig;
//     int sum = 0;
//     for(int i=0;i<=dig;i++){
//         sum+=i;
//     }
//     cout<<sum;
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;
int main()
{
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int sum = 0;
    int n = abs(num);   // handle negative numbers

    while (n > 0) {
        sum += n % 10;   // take last digit
        n /= 10;         // remove last digit
    }

    cout << "Sum of digits = " << sum << endl;
    return 0;
}
