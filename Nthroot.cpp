#include<bits/stdc++.h>
using namespace std;
int fun1(int i,int n,int m){
    int ans = 1; 
    for(int j = 1 ; j<=n;j++){
        ans = ans *i;
        if(ans > m){
            return 2;
        }
    }
    if(ans == m){
        return 1;
    }
    return 0;
}
int fun(int i,int n, int m){
    int ans = 1; 
    for(int j = 1 ; j<=n;j++){
        ans = ans *i;
    }
    return ans;
}
int main(){
    int n = 3;
    int  m = 64;
    // Brute Force
    // for(int i = 1; i<=m;i++){
    //     int val = fun(i,n);
    //     if(val == m){
    //         cout<<i;
    //         return i;
    //     }
    //     else if(val > m){
    //         break;
    //     }
    // }
    // return -1;

    // optimal 
    int low = 1; 
    int high = m;
    while(low<=high){
        int mid = (low+high)/2;
        int val = fun1(mid,n,m);
        if(val == 1){
            cout<<mid;
            return mid;
        }
        else if(val == 0){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return -1;
}