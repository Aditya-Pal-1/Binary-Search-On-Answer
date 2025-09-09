#include<bits/stdc++.h>
using namespace std;
bool fun(vector<int> arr , int day, int size, int m,int k){
    int cnt =0; int noOfBo = 0;
    for(int i = 0 ; i<size; i++){
        if(arr[i] <= day){
            cnt++;
        }
        else{
            noOfBo += (cnt / k);
            cnt = 0;
        }
    }
    noOfBo +=(cnt/k);
    if(noOfBo >= m){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    vector<int> arr = {7,7,7,7,13,11,12,7};
    int n = arr.size();
    int m = 2;
    int  k = 3;

    int maxi = INT_MIN;
    int mini = INT_MAX;
    for(int i = 0; i<n; i++){
        maxi = max(maxi , arr[i]);
        mini = min(mini , arr[i]);
    }
    // Brute Force
    // for(int i = mini ; i<= maxi; i++){
    //     int val = fun(arr,i,n,m,k);
    //     if(val){
    //         cout<<i;
    //         return i;
    //     }
    // }
    // return -1;
    // Optimal
    int low = mini;
    int high = maxi;
    int ans ;
    while (low <= high)
    {
        int mid = (low+high) /2;
        if(fun(arr,mid,n,m,k)){
            ans = mid ;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    cout<<ans;
    return -1;
}