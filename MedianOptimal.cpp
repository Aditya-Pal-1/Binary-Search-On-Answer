#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr1 ={2,4,6};
    vector<int> arr2 ={1,3,5};
    // vector<int> arr2 ={1,3};
    int n = arr1.size();
    int m = arr2.size();
    int low = 0; 
    int high = n;
    int left = (n+m+1) /2;
    int k = n+m;
    while(low <= high){
        int mid1 = (low+high) /2;
        int mid2 = left - mid1;
        int l1 = INT_MIN;
        int l2 = INT_MIN;
        int r1 = INT_MAX;
        int r2 = INT_MAX;
        if(mid1 < n) r1 = arr1[mid1];
        if(mid2 < m) r2 = arr2[mid2];
        if(mid1 -1 >= 0) l1 = arr1[mid1 - 1];
        if(mid2 -1 >= 0) l2 = arr2[mid2 - 1];
        if(l1 <= r2 && l2 <= r1){
            if(k % 2 == 1){
                cout<<max(l1, l2);
                return max(l1, l2);
            }
            else{
                cout<<(double)(max(l1,l2)+ min(r1, r2))/2.0;
                return (double)(max(l1,l2)+ min(r1, r2))/2;
            }
        }
        else if(l1 > r2){
            high = mid1 -1;
        }
        else{
            low = mid1+1;
        }
    }
}