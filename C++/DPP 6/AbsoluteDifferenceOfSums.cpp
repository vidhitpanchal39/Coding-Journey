#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
void AbsoluteDifference(vector<int>& arr, int n){
    int even=0, odd=0;
    for(int i=0; i<n; i++){
        if(i%2==0) even+=arr[i];
        else odd+=arr[i];
    }
    cout<<abs(even-odd);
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
    AbsoluteDifference(arr,n);
}