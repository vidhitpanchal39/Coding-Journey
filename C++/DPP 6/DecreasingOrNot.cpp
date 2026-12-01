#include<iostream>
#include<vector>
using namespace std;
bool decreasing(vector<int>& arr, int n){
    for(int i=0; i<n; i++){
        if(arr[i]>arr[i-1]) return false;
    }
    return true;
}
int main(){
    int n;
    cout<<"Enter array size ";
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    cout<<boolalpha<<decreasing(arr,n);
}