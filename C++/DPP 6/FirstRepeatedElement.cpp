#include<iostream>
#include<vector>
using namespace std;
int firstrepeatedElement(vector<int>& arr, int n){
     for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[j]==arr[i]) return arr[i];
        }
     }
     return -1;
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
    cout<<firstrepeatedElement(arr,n);
}