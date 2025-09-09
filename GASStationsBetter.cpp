#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr =  {1,2,3,4,5};
    int  k = 4;
    int n= arr.size();
    cout<<n<<" "<<n-1<<endl;
    vector<int> howMany(n-1,0);
    priority_queue<pair<long double , int>>pq;
    for(int i =0; i<n-1; i++){
        pq.push({arr[i+1] - arr[i], i});
    }
    for(int gas  = 1; gas<=k ;gas++){
        auto tp = pq.top();
        pq.pop();
        int secIndex = tp.second;
        howMany[secIndex]++;
        long double  initialDiff = arr[secIndex + 1] - arr[secIndex];
        // long double  initialDiff =tp.first;
        // pq.pop();
        long double newSecLen = initialDiff / (long double) (howMany[secIndex] + 1);
        pq.push({newSecLen , secIndex}); 
    }
    cout<<pq.top().first;
    return pq.top().first;
}