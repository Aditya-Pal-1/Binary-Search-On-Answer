#include<bits/stdc++.h>
using namespace std;
bool fun(vector<int> arr , int d , int limit){
    int sum = 0; 
    for(int i = 0; i<arr.size(); i++){
        sum = sum+ ceil((double)arr[i] /d);
    }
    if(sum > limit){
        return false;
    }
    else{
        return true;
    }
}
int main(){
    vector<int> arr ={1,2,3,4,5,6,7};
    int limit = 8;
    int ans = INT_MAX;
    int mini = INT_MAX; int maxi = INT_MIN;
    for(int i = 0; i<arr.size(); i++){
        mini = min(mini , arr[i]);
        maxi = max(maxi , arr[i]);
    }
    
    
    // for(int i = 1; i<=7; i++){
    //     bool val = fun(arr, i,limit);
    //     if(val){
    //         ans = i;
    //         break;
    //     }
    // }
    // cout<<ans;
    // return -1;

    // Optimal

    int low = mini ;
    int high = maxi;
    while (low <= high)
    {
        int mid = (low+high)/2;
        bool val = fun(arr, mid,limit);
        if(val){
            ans =  mid;
            high = mid - 1;
        }
        else{
            low = mid +1;
        }
    }
    cout<<ans;
    return -1;
    
}