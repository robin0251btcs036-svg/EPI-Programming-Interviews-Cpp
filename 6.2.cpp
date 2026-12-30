/*
Design an algorithm that takes a sequence of n three-dimensional
coordinates to be traversed, and returns the minimum battery capacity needed to
complete the journey. The robot begins with a fully charged battery.
*/


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void MinimumBattery(vector<vector<int>> &v){
    int distance1;
    vector<int> d;
    for(int i = 0;i<v.size()-1;i++){
        int z1 = v[i][2];
        int z2 = v[i+1][2];

        distance1 =(z2-z1); 
        d.push_back(distance1);
    }

    int originalSize = static_cast<int>(d.size());
    for(int i = 1; i < originalSize; i++){
        d[i] = d[i] + d[i-1];
    }

    int maximum = *max_element(d.begin(), d.end());
    cout << "So the ans is: " << maximum;
}

int main(){
    vector<vector<int>> v = {
        {1,2,3},
        {2,3,4},
        {3,6,8},
        {5,69,1}
    };
    MinimumBattery(v);

}
