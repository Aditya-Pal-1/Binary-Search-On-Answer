#include<bits/stdc++.h>
using namespace std;
int Allocate(vector<int> pages , int maxPage){
    int student = 1;
    int assignPage = 0;
    for(int i = 0; i<pages.size(); i++){
        if(assignPage + pages[i] > maxPage){
            student ++;
            assignPage = pages[i];
        }
        else{
            assignPage += pages[i];
        }
    }
    return student;
}
int main(){
    // vector<int> pages = {25,46,28,49,24};
    vector<int> pages = {12, 34, 67, 90};
    int n = pages.size();
    int sum = 0;
    int student = 2;
    int maximum = INT_MIN;
    for( int i = 0; i<n; i++){
        sum+= pages[i];
        maximum = max(maximum , pages[i]);
    }
    // Brute Force
    // for(int i = maximum; i<=sum ; i++){
    //     int reqPages = Allocate(pages , i);
    //     if(reqPages == student){
    //         cout<<i;
    //         return i;
    //     }
    // }
    // Optimal Solution
    int low = maximum;
    int high = sum;
    while(low<= high){
        int mid = (low+high) /2;
        int val  = Allocate(pages , mid);
        if(val > student){
            low = mid +1;
        }
        else{
            high = mid-1;
        }
    }
    cout<<low;
    return low;

}