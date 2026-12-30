/*
which is concerned with computing max0≤i<j≤n−1(A[j]−A[i]), generalizes
naturally to the following three problems.
*/

/*
Find the and keep a eye on the minimum and the also on the maxdiff and everything try and check.
*/

#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {5, 4, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    if (size < 2) {
        cout << "At least two elements are required.";
        return 0;
    }

    int minsofar = arr[0];
    int maxdiff = INT_MIN;

    for (int i = 1; i < size; i++) {
        int currentdiff = arr[i] - minsofar;
        maxdiff = max(currentdiff, maxdiff);
        minsofar = min(arr[i], minsofar);
    }

    cout << "Difference is: " << maxdiff;
}