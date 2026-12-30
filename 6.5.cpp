/*
Design an algorithm that reads a sequence of packets and maintains a
uniform random subset of size k of the read packets when the n ≥ k-th packet is read.
*/


#include <iostream>
#include <random>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int n =sizeof(arr) / sizeof(arr[0]);
    int k = 3;
    int ans[k];

    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<double> dist(0.0, 1.0);

    for (int i = 0; i < k; i++) {
        ans[i] = arr[i];
    }

    for (int i = k; i < n; i++) {
        double prob = (double)k / (i + 1);
        double randomValue = dist(gen);

        if (randomValue < prob) {
            uniform_int_distribution<int> indexDist(0, k - 1);
            int randomIndex = indexDist(gen);
            ans[randomIndex] = arr[i];
        }
    }

    cout << "Selected packets: ";
    for (int i = 0; i < k; i++) {
        cout << ans[i] << " ";
    }
}
