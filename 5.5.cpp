/*
Five hundred closed doors along a corridor are numbered from 1 to 500. A person
walks through the corridor and opens each door. Another person walks through the
corridor and closes every alternate door. Continuing in this manner, the i-th person
comes and toggles the position of every i-th door starting from door i.
Which doors are open after the 500-th person has walked through?
*/

#include<iostream>
#include<cmath>
using namespace std;

int main(){

    /*
    for(int j = 1;j<=500;j++){ 
        int n = 0;
        for(int i = 1;i<=500;i++){  
            if(j%i == 0 && i <= j){
                n++;
            }
        }
        if(n%2 == 1){
            cout<<"Door no. "<<j<<" is open."<<endl;
        }
        else{
            cout<<"Door no. "<<j<<" is close."<<endl;
        }
    }

    cout<<"Or the final soln is: "<<endl;
`*/
    for(int i = 1;i*i<=500;i++){
        cout<<"Door no. "<<i*i<<" is open."<<endl;
    }
    cout<<"Rest are closed."<<endl;
    
}