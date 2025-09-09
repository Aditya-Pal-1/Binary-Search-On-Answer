#include<bits/stdc++.h>
using namespace std;
int SplitArr(vector<int> arr , int dist){
    int cnt = 1;
    int lastSum = arr[0];
    for(int i = 1 ; i<arr.size(); i++){
        if(lastSum + arr[i] > dist){
            cnt++;
            lastSum = arr[i];
        }
        else{
            lastSum+=arr[i];
        }
    }
    return cnt;
}
int main(){
    // vector<int> arr = {7,2,5,10,8};
    vector<int> arr = {1,2,3,4,5}; int k = 3;
    // int k = 2;
    int n = arr.size();
    int maximum = INT_MIN; //find the maximum value in arra
    int sum = 0; // do the sum of the arr i wrote it directly
    for(int i = 0; i<n; i++){
        maximum = max(maximum , arr[i]);
        sum+= arr[i];
    }
    // Brute Force
    // for(int i = maximum ; i<= sum ; i++){
    //     int val = SplitArr(arr, i);
    //     if(val == k){
    //         cout<<i;
    //         return i;
    //     } 
    // }
    // optimal 
    int low = maximum;
    int high = sum;
    while(low <= high){
        int mid = (low+high) /2;
        int val = SplitArr(arr, mid);
        if(val > k){
            low  = mid +1;
        }
        else{
            high = mid -1 ;
        }
    }
    cout<<low;
    return low;
}