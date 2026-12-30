/*
Computethemaximumvalueof k−1
t=0(A[jt]−A[it]), subject to i0 < j0 < i1 < j1 <
· · · < ik−1 < jk−1. Here k is a fixed input parameter.
*/


#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 2, 85, 56, 5, 6, 7, 8, 9, 9, 456};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;  

    if (k < 0 || 2 * k > n) {
        cout << "Invalid input" << endl;
        return 0;
    }

    vector<int> buy(k + 1, INT_MIN); // This line creates a vector (dynamic array) of size k + 1 and initializes every element with INT_MIN.
    vector<int> sell(k + 1, INT_MIN);

    sell[0] = 0;

    for (int i = 0; i < n; i++) {
        for (int t = k; t >= 1; t--) {
            if (buy[t] != INT_MIN) {
                sell[t] = max(sell[t], buy[t] + arr[i]);
            }

            if (sell[t - 1] != INT_MIN) {
                buy[t] = max(buy[t], sell[t - 1] - arr[i]);
            }
        }
    }
    cout << "Maximum sum: " << sell[k] << endl;
}
