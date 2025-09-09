#include<bits/stdc++.h>
using namespace std;
int fun(vector<int>arr , int i, int n){
    int ans =0;
    for(int j = 0 ; j<n ; j++){
        ans = ans + ceil((double)arr[j] / i);
    }
    return ans;
}
int main(){
    vector<int> arr = {25, 12, 8, 14, 19};
    int k  = 5;
    // vector<int> arr ={3,4,6,7,11};
    // int k = 8;
    int n= arr.size();
    int maxi = INT_MIN;
    int ans = INT_MAX;
    for(int i = 0 ; i<n;i++){
        maxi = max(maxi , arr[i]);
    }
    // Brute Force
    // for(int i = 1 ; i<=maxi ;i++){
    //     int val = fun(arr , i,n);
    //     if(val <= k){
    //         ans = min(ans, i);
    //     }
    // }
    // cout<<ans;
    // optimal 
    int low = 1;
    int high = maxi;
    while(low <= high){
        int mid = (low+high)/2;
        int hours = fun(arr, mid, n);
        if(hours <= k){
            ans = mid;
            high = mid -1;
        }
        else{
            low = mid +1;
        }
    }
    cout<<ans;
}