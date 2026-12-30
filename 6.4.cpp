/*
Let A be an array of n distinct elements. Design an algorithm that
returns a subset of k elements of A. All subsets should be equally likely. Use as few
calls to the random number generator as possible and use O(1) additional storage.
You can return the result in the same array as input.
*/

#include<iostream>
#include<random>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,6,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;

    random_device rd;
    mt19937 gen(rd());

    for(int i = 0;i<k;i++){
    uniform_int_distribution<int> dist(i,n-1);
    int randomindex = dist(gen);

    swap(arr[i],arr[randomindex]);
    }

    for(int i = 0;i<k;i++){
        cout<<arr[i]<<endl;
    }
}