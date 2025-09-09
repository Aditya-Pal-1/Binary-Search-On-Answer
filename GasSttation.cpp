#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr = {1,2,3,4,5};
    int k = 4 ;
    int n = arr.size();
    vector<int> placeNow (n-1, 0);
    for(int gasStation = 1 ; gasStation <= k;gasStation++){
        int maxIndex = -1; 
        int maxSection = -1;
        // this for loop is used to find the maximum dist bewtwwen any two station
        for(int i = 0; i<n; i++){
            int diff = arr[i+1] - arr[i];
            int sectionLen = diff / (placeNow[i] + 1);
            if(sectionLen > maxSection){
                maxSection = sectionLen;
                maxIndex = i;
            }
        }
        placeNow[maxIndex]++;
    }   
    double maxAns = -1;
    for(int i = 0; i<n; i++){
        double diff = arr[i+1] - arr[i];
        double section = diff / (placeNow[i]+1);
        maxAns = max(maxAns , section);
    }   
    cout<< maxAns;
};
