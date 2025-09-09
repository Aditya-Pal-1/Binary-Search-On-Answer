#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr1 ={2,4,6};
    // vector<int> arr2 ={1,3,5};
    vector<int> arr2 ={1,3};
    int n = arr1.size();
    int m = arr2.size();
    vector<int>ans;
    int left = 0;
    int right = 0;
    while(left < n && right <m){
        if(arr1[left] < arr2[right]){
            ans.push_back(arr1[left]);
            left++;
        }
        else{
            ans.push_back(arr2[right]);
            right++;
        }
    }
    while(left < n){
        ans.push_back(arr1[left]);
        left++;
    }
     while(right < m){
        ans.push_back(arr2[right]);
        right++;
    }
    for(auto it : ans){
        cout<<it<<" ";
    }
    cout<<endl;
    int ansSize = ans.size();
    if(ansSize % 2 == 1){
        cout<<ans[ansSize /2];
        return ans[ansSize /2];
    }
    else{
        cout<<(double)(ans[ansSize / 2] + ans[ansSize /2 -1]) /2 ;
        return (double)(ans[ansSize / 2] + ans[ansSize /2 -1]);
    }
}