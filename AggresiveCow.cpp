#include<bits/stdc++.h>
using namespace std;
bool canPlace(vector<int> arr , int dist,  int cows){
    int cntCows = 1; int lastPlacedCow = arr[0];
    for(int i = 1; i<arr.size(); i++){
        if(arr[i] - lastPlacedCow >= dist){
            cntCows++;
            lastPlacedCow = arr[i];
        }
        if(cntCows >= cows){
            return true;
        }
    }
    return false;
}
int main(){
    // vector<int> arr ={0,3,4,7,10,9};
    vector<int> arr = {4,2,1,3,6};
    int cows = 2;
    int n = arr.size();
    sort(arr.begin(), arr.end());
    // Brute Force
    // for(int i = 1; i< arr[n-1] - arr[0] ; i++){
    //     if(canPlace(arr , i, cows)){
    //         continue;
    //     }
    //     // else{
    //     //     cout<< i-1;
    //     //     return i-1;
    //     // }
    // }
    // Optimal SOlution 
    // int low  = 1;
    // int high = arr[n-1] - arr[0];
    // while(low<= high){
    //     int mid = (low +high) /2;
    //     if(canPlace(arr, mid , cows)){
    //         low = mid+1;
    //     }
    //     else{
    //         high = mid - 1;
    //     }
    // }
    // cout <<high;
    // return high;
}