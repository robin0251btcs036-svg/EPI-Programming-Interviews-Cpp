/*
 Repeat Problem (2.) when k can be chosen to be any value from 0 to n/2 .
*/


#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {1, 2, 85, 5, 6, 7, 8, 5,9, 9, 456};

    int n = sizeof(arr) / sizeof(arr[0]);

    long long total_max = 0;
    int pair_count = 0;

    bool in_pair = false;

    for (int i = 1; i < n; i++) {

        int current = arr[i] - arr[i - 1];

        if (current > 0) {

            total_max += current;

            if (!in_pair) {
                pair_count++;
                in_pair = true;
            }
        }
        else if (current < 0) {
            in_pair = false;
        }
    }

    cout << "Maximum sum: " << total_max << endl;
    cout << "Pair count: " << pair_count << endl;
}
