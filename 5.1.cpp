// How would you go about computing the parity of a very large number of 64-bit nonnegative integers?


/*
1) and(&) operation in this we are going to just reduce the number and we can reduce the number to zero by how much the 1 is 
   present by n and n-1.
2) XOR(^) operation is flip the bit just flip the bits 0 to 1 or 1 to 0 every time.

*/
#include<iostream>
#include<cstdint>
using namespace std;

int parity(uint64_t n){
    int count = 0;

    while(n>0){
        count ^= n;
        n &= n - 1;
    }

    return count;
}

int main(){
    uint64_t n = 7;
    cout<<parity(n)<<'\n';
}