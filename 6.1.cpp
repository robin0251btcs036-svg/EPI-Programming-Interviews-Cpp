/*
Write a function that takes an array A of length n and an index i into
A, and rearranges the elements such that all elements less than A[i] appear first,
followed by elements equal to A[i], followed by elements greater than A[i]. Your
algorithm should have O(1) space complexity and O(n) time complexity.
*/

/*

*/
#include<iostream>
#include<vector>
using namespace std;

void newarray(vector<int>& v, int i) {
    int pivot = v[i];
    int left = 0;
    int middle = 0;
    int right = v.size() - 1;

    while (middle <= right) {
        if (v[middle] < pivot) {
            swap(v[left], v[middle]);
            left++;
            middle++;
        }
        else if (v[middle] == pivot) {
            middle++;
        }
        else {
            swap(v[middle], v[right]);
            right--;
        }
    }
}

int main(){
    vector<int> v = {1,222,9,4,5,6,7};
    int i;
    cout<<"Enter the value of index: ";
    cin>>i;
    if(i>=v.size() || i<0){
        cout<<"Enter the valid index.";
        return 0;
    }
    newarray(v,i);
    for(int i = 0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}