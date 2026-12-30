/*
For each of the following, A is an integer array of length n.
(1.)  Compute the maximum value of (A[j0] − A[i0]) + (A[j1] − A[i1]), subject to
i0 < j0 < i1 < j1.

(2.) Computethemaximumvalueof k−1
t=0(A[jt]−A[it]), subject to i0 < j0 < i1 < j1 <
· · · < ik−1 < jk−1. Here k is a fixed input parameter.

(3.) Repeat Problem (2.) when k can be chosen to be any value from 0 to n/2 .
*/

/*
sizeof(arr) means total memory occupied and the sizeof(arr[0]) memeory occupied by the first element.
*/


#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 2, 85, 56, 5, 6, 7, 8, 9, 9, 456};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 4) {
        cout << "Enter an array with at least 4 elements." << endl;
        return 0;
    }

    int minsofar = arr[0];   // It stores the smallest number we have seen so far.
    int maxdiff1 = INT_MIN;  // It stores the maximum difference between two selected elements.
    int bestFirstMinusI1 = INT_MIN;  // It remembers the best result after selecting the first three elements.
    int answer = INT_MIN;  // 

    for (int i = 1; i < n; i++) {
        if (bestFirstMinusI1 != INT_MIN) {
            answer = max(answer, bestFirstMinusI1 + arr[i]);
        }

        if (maxdiff1 != INT_MIN) {
            bestFirstMinusI1 = max(bestFirstMinusI1,maxdiff1 - arr[i]);
        }

        maxdiff1 = max(maxdiff1,arr[i] - minsofar);
        minsofar = min(minsofar, arr[i]);
    }
    cout << "Maximum sum: " << answer << endl;
}