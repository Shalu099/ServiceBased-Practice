#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number (1 - 3999): ";
    cin >> num;

    if (num <= 0 || num > 3999) {
        cout << "Invalid! Enter a number between 1 and 3999.";
        return 0;
    }

    int values[]   = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    string romans[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL",
                       "X", "IX", "V", "IV", "I"};

    string result = "";

    for (int i = 0; i < 13; i++) {
        while (num >= values[i]) {
            result += romans[i];
            num -= values[i];
        }
    }

    cout << "Roman Numeral: " << result;
    return 0;
}
