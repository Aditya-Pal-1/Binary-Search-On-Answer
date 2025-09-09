#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr ={4,7,9,10};
    int k = 1;
    int maxi = INT_MIN;
    // Brute force
    // for(int i = 0 ; i< arr.size(); i++){
    //     if(arr[i] <= k){
    //         k++;
    //     }
    //     else{
    //         break;
    //     }
    // }
    // cout<<k;
    // Optimal SOlution
    int low = 0;
    int high = arr.size()-1;
    while (low <= high)
    {
        int mid (low+high);
        int missing = arr[mid] - (mid+1);
        if(missing < k){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    cout<<low+k;
     
}