/*
Write a function that performs base conversion. Specifically, the input
is an integer base b1, a string s, representing an integer x in base b1, and another
integer base b2; the output is the string representing the integer x in base b2. Assume
2 ≤b1,b2 ≤ 16. Use “A” to represent 10, “B” for 11, ..., and “F” for 15.
*/

/*
1) To make the String or char to int use the like char = c; c - '0';
2) Now in the hexadecimal like A is 11 but how we can write by the c - 'A' + 10; It means the ASC value of c minus from A then plus 10; 
3) Int into char by the return 10 + '0' by converting into ASC.
4) For to converting the decimal to any base we can must find its remainder and then divide then remaninder and do this until we get our ans 
   in the reverse so this is the main trick;
*/

#include <iostream>
#include <algorithm>
using namespace std;

int getDigit(char c) {
    if (c >= '0' && c <= '9')
        return c - '0';

    return c - 'A' + 10;
}

char getChar(int digit) {
    if (digit < 10)
        return digit + '0';

    return digit - 10 + 'A';
}

string base(int b1, string s, int b2) {
    int decimal = 0;

    for (int i = 0; i < s.length(); i++) {
        int digit = getDigit(s[i]);
        decimal = decimal * b1 + digit;
    }

    if (decimal == 0)
        return "0";

    string ans = "";

    while (decimal > 0) {
        int remainder = decimal % b2;
        ans = ans + getChar(remainder);
        decimal = decimal / b2;
    }

    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {
    int b1, b2;
    string s;

    cin >> b1 >> s >> b2;
    cout << base(b1, s, b2) << endl;
}
