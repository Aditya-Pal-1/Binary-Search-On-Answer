#include<bits/stdc++.h>
using namespace std;
int main(){
    int n = 36;
    // Brute Force;
    int ans = 1;
    // for(int i =1; i<=n ;i++){
    //     if( i*i <= n){
    //         ans = i;
    //     }
    //     else{
    //         break;
    //     }
    // }
//  Optimal Solution
    int low = 1; 
    int high = n;
    while(low<=high){
        int mid = (low+high)/2;
        if(mid * mid <= n){
            ans  = mid;
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    cout<<high;
}