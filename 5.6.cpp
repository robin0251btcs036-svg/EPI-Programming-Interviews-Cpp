/*
Design an efficient algorithm for computing the GCD of two numbers
without using multiplication, division or the modulus operators.
*/

/*
1) gcd(2a,2b) = 2gcd(a,b)
2) gcd(2a,b) = gcd(a,b) , if b is odd
3) gcd(a,b) = gcd(a-b,b), a>b
*/

#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if (a == 0) return b;
    if (b == 0) return a;

    int shift = 0;

    // Case 1: Both numbers are even
    while (((a & 1) == 0) && ((b & 1) == 0)) {
        a = a >> 1;
        b = b >> 1;
        shift++;
    }

    // Make a odd
    while ((a & 1) == 0) {
        a = a >> 1;
    }

    do {
        // Make b odd
        while ((b & 1) == 0) {
            b = b >> 1;
        }

        // Ensure a <= b
        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }

        // Both are odd, so their difference is even
        b = b - a;

    } while (b != 0);

    // Restore the common power of 2 using left shifts
    return a << shift;
}

int main() {
    int a = 100;
    int b = 10;

    cout << "GCD = " << gcd(a, b) << endl;

    return 0;
}