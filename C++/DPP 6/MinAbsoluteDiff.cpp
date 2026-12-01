#include<iostream>
#include<cmath>
#include<climits>
#include<vector>
using namespace std;
void MinAbsoluteDifference(vector<int>& arr, int n){
    vector<int> ans(n-1);
    for(int i=0; i<n-1; i++){
        ans[i]=abs(arr[i]-arr[i+1]);
    }
    //  for(int i=0; i<n-1; i++){
    //     cout<<ans[i]<<" ";
    // }
    int min=INT_MAX;
    for(int i=0; i<n-1; i++){
        if(ans[i]<min) min=ans[i];
    }
    cout<<min;
}
int main(){
     int n;
    cout<<"Enter array size";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter array elements";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    MinAbsoluteDifference(arr,n);
}