#include<bits/stdc++.h>
using namespace std;
int getCap(vector<int> weights , int cap){
    int days = 1; int load = 0;
    for(int i = 0; i<weights.size(); i++){
        if(load + weights[i] > cap){
            days = days+1;
            load = weights[i];
        }
        else{
            load += weights[i];
        }
    }
    return days;
}
int main(){
    // vector<int> weights =  {5,4,5,2,3,4,5,6};
    vector<int> weights =  {1,2,3,4,5,6,7,8,9,10};
    int days = 5;
    int maxi = INT_MIN;
    int maxCap = 0;
    
    for(int i = 0; i<weights.size(); i++){
        maxi = max(maxi , weights[i]);
        maxCap += weights[i];
    }
    // Brute Force
    int ans = maxCap;
    // for( int i = maxi ; i<= maxCap ; i++){
    //     int val = getCap(weights , i);
    //     if(val <= days){
    //         ans = min(ans , i);
    //     }
    // }
    // cout<<ans;

    // Optimal SOlution
    int low = maxi ;
    int high = maxCap;
    while(low <= high){
        int mid = (low+high)/2;
        int val = getCap(weights, mid);
        if(val <= days){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    cout<<ans;
}