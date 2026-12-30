/*
A string is a sequence of characters. A string may encode an integer, e.g., “123”
encodes 123. In this problem, you are to implement methods that take a string
representing an integer and return the corresponding integer, and vice versa.
Your code should handle negative integers. It should throw an exception if the
string does not encode an integer, e.g., “123abc” is not a valid encoding.
Languages such as C++ and Java have library functions for performing this
conversion—stoi in C++ and parseInt in Java go from strings to integers;
to_string in C++ and toString in Java go from integers to strings. You cannot
use these functions. (Imagine you are implementing the corresponding library.)
Problem 7.1: Implement string/integer inter-conversion functions.
the following function signatures:
Use
String intToString(int x) and int
stringToInt(String s).
*/



#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;

int String_to_Int(string s) {

    if(s.empty())
        throw invalid_argument("Empty string");

    int result = 0;
    int i = 0;
    int sign = 1;

    if(s[0] == '-') {
        sign = -1;
        i++;
    }
    else if(s[0] == '+') {
        i++;
    }

    if(i == s.length())
        throw invalid_argument("Invalid integer");

    for(; i < s.length(); i++) {

        if(s[i] < '0' || s[i] > '9')
            throw invalid_argument("Invalid integer");

        int digit = s[i] - '0';

        if(result > (INT_MAX - digit) / 10)
            throw out_of_range("Integer overflow");

        result = result * 10 + digit;
    }

    return result * sign;
}


string int_to_String(int i) {

    if(i == 0)
        return "0";

    bool negative = (i < 0);

    unsigned int n;

    if(negative)
        n = 0u - static_cast<unsigned int>(i);
    else
        n = i;

    string s = "";

    while(n > 0) {

        int digit = n % 10;

        char ch = digit + '0';

        s = s + ch;

        n = n / 10;
    }

    if(negative)
        s += '-';

    reverse(s.begin(), s.end());

    return s;
}


int main() {

    try {

        string s = "-1234";

        cout << "String to Integer: "
             << String_to_Int(s) << endl;

        int a = -5678;

        cout << "Integer to String: "
             << int_to_String(a) << endl;

    }

    catch(exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
