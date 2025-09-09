#include<bits/stdc++.h>
using namespace std;
int getNumOfgas(vector<int> &arr , long double dist){
    int cnt = 0;
    for(int i = 1; i<arr.size(); i++){
        int numberBet = ((arr[i] - arr[i-1]) / dist);
        if((arr[i] - arr[i-1]) == numberBet*dist){
            numberBet--;
        }
        cnt += numberBet;
    }
    return cnt;
}
// Say arr[i-1] = 0, arr[i] = 9, dist = 3

// Without correction:
// numberBet = 9 / 3 = 3 → suggests placing 3 new stations.

// Reality:
// We only need 2 new stations at positions 3 and 6.
// The existing station at 9 already covers the last gap.
// The check sees:
// arr[i] - arr[i-1] = 9
// numberBet * dist = 9
// → Equal, so numberBet-- → becomes 2 ✅

// ⚡ In short:

// That if block prevents double-counting when a segment length is an exact multiple of dist.
int main(){
    vector<int> arr =  {1,2,3,4,5};
    int  k = 4;
    int n= arr.size();
    long double low = 0;
    long double high = 0;

    //Find the maximum distance:
    for (int i = 0; i < n - 1; i++) {
        high = max(high, (long double)(arr[i + 1] - arr[i]));
    }
    // cout<<high;
    long double diff = 1e-6;
    while(high - low > diff){
        long double mid = (low+high) / 2.0;
        int cnt = getNumOfgas(arr, mid);
        if(cnt > k){
            low = mid;
        }
        else{
            high = mid;
        }
    }
    cout<<high;
}