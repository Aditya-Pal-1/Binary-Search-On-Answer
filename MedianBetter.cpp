#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr1 ={2,4,6};
    vector<int> arr2 ={1,3,5};
    int n = arr1.size();
    int m = arr2.size();
    int i = 0; 
    int j = 0;
    int ind1el = -1;
    int ind2el = -1;
    int cnt = 0; 
    int k= (n+m);
    int ind2 = k/2;
    int ind1 = ind2 - 1;
    while( i <  n  && j<m){
        if(arr1[i] < arr2[j]){
            if(cnt == ind1) ind1el = arr1[i];
            if(cnt == ind2) ind2el = arr1[i];
            i++;
            cnt++;
        }
        else{
            if(cnt == ind1) ind1el = arr2[j];
            if(cnt == ind2) ind2el = arr2[j];
            j++;
            cnt++;
        }
    }
    while( i<n){
        if(cnt == ind1) ind1el = arr1[i];
        if(cnt == ind2) ind2el = arr1[i];
        i++;
        cnt++;
    }
     while( j<m){
        if(cnt == ind1) ind1el = arr2[j];
        if(cnt == ind2) ind2el = arr2[j];
        j++;
        cnt++;
    }
    if( k %2 == 1){
        cout<<ind2el;
        return ind2el;
    }
    else{
        cout<<(double)(ind1el + ind2el) / 2;
        // return ind1el;
    }
}
