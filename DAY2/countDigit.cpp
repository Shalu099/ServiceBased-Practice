// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int num;
//     cout<<"Enter the numer:";
//     cin>>num;

//     if(num==0){
//         cout<<"Number of digits:1";
//         return 0;
//     }
//     int count=0;
//     int temp=abs(num);
//     while(temp>0){
//         count++;
//         temp/=10;
//     }

//     cout<<"Number of digits: "<<count;
//     return 0;

// }

#include <bits/stdc++.h>
using namespace std;

int countDigits(int n)
{
    if (n == 0)
        return 0;
    return 1 + countDigits(n / 10);
}
int main()
{
    int n;
    cout << "Enter a number:";
    cin >> n;
    if (n == 0)
    {
        cout << "Number of digits: 1";
    }
    else
    {
        cout << "Number of digits: " << countDigits(abs(n));
    }
    return 0;
}