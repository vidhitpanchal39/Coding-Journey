#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
void DifferenceArray(vector<int>& arr, int n){
    vector<int> ans(n);
    for(int i=0; i<=n-2; i++){
        ans[i]=abs(arr[i]-arr[i+1]);
    }
    ans[n-1]=abs(arr[0]-arr[n-1]);
    for(int i=0; i<n; i++){
        cout<<ans[i]<<" ";
    }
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
    DifferenceArray(arr,n);
}